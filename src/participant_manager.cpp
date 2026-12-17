
#include "participant_manager.h"

#include <iostream>
#include <iomanip>
#include <stdexcept>

// Constructor: kondisi awal array kosong.
ParticipantManager::ParticipantManager() {
    count = 0;
}

// Menambahkan peserta baru.
bool ParticipantManager::addParticipant(
    const Participant& participant
) {
    // Memeriksa apakah array sudah penuh.
    if (count >= MAX_PARTICIPANTS) {
        std::cout << "Array penuh! "
                  << "Peserta tidak dapat ditambahkan.\n";

        return false;
    }

    // Memeriksa ID duplikat.
    if (findById(participant.id) != -1) {
        std::cout << "ID peserta sudah digunakan!\n";

        return false;
    }

    // Memeriksa rentang skor.
    if (participant.score < 0 ||
        participant.score > 100) {

        std::cout << "Skor harus berada antara 0-100!\n";

        return false;
    }

    // Menyimpan peserta pada posisi berikutnya.
    participants[count] = participant;

    count++;

    std::cout << "Peserta berhasil ditambahkan!\n";

    return true;
}

// Menampilkan seluruh peserta.
void ParticipantManager::displayAll() const {

    if (count == 0) {
        std::cout << "\nBelum ada data peserta.\n";
        return;
    }

    std::cout << "\n";
    std::cout << "============================================\n";
    std::cout << "           DATA PESERTA KOMPETISI           \n";
    std::cout << "============================================\n";

    std::cout << std::left
              << std::setw(10) << "ID"
              << std::setw(25) << "NAMA"
              << std::setw(10) << "SKOR"
              << "\n";

    std::cout << "--------------------------------------------\n";

    for (int i = 0; i < count; i++) {

        std::cout << std::left
                  << std::setw(10) << participants[i].id
                  << std::setw(25) << participants[i].name
                  << std::setw(10) << participants[i].score
                  << "\n";
    }

    std::cout << "--------------------------------------------\n";

    std::cout << "Jumlah peserta: " << count << "\n";
}

// Mencari indeks peserta berdasarkan ID.
int ParticipantManager::findById(int id) const {

    for (int i = 0; i < count; i++) {

        if (participants[i].id == id) {
            return i;
        }
    }

    return -1;
}

// Mengubah skor peserta.
bool ParticipantManager::updateScore(
    int id,
    int newScore
) {

    // Validasi skor.
    if (newScore < 0 || newScore > 100) {
        std::cout << "Skor tidak valid!\n";
        return false;
    }

    int index = findById(id);

    if (index == -1) {
        std::cout << "Peserta tidak ditemukan!\n";
        return false;
    }

    participants[index].score = newScore;

    std::cout << "Skor peserta berhasil diperbarui!\n";

    return true;
}

// Menghapus peserta berdasarkan ID.
bool ParticipantManager::removeParticipant(int id) {

    int index = findById(id);

    if (index == -1) {
        std::cout << "Peserta tidak ditemukan!\n";
        return false;
    }

    // Menggeser data setelah indeks yang dihapus.
    for (int i = index; i < count - 1; i++) {

        participants[i] = participants[i + 1];
    }

    count--;

    std::cout << "Peserta berhasil dihapus!\n";

    return true;
}

// Mengambil jumlah peserta.
int ParticipantManager::size() const {
    return count;
}

// Mengambil kapasitas maksimum.
int ParticipantManager::capacity() const {
    return MAX_PARTICIPANTS;
}

// Mengambil data peserta berdasarkan indeks.
const Participant& ParticipantManager::getParticipant(
    int index
) const {

    if (index < 0 || index >= count) {
        throw std::out_of_range(
            "Indeks peserta tidak valid!"
        );
    }

    return participants[index];
}
