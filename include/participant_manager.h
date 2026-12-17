
#ifndef PARTICIPANT_MANAGER_H
#define PARTICIPANT_MANAGER_H

#include "participant.h"

class ParticipantManager {
private:
    // Array manual dengan kapasitas maksimal 100 peserta.
    static const int MAX_PARTICIPANTS = 100;

    Participant participants[MAX_PARTICIPANTS];

    // Menyimpan jumlah peserta yang sedang terdaftar.
    int count;

public:
    // Constructor.
    ParticipantManager();

    // Menambahkan peserta baru.
    bool addParticipant(const Participant& participant);

    // Menampilkan seluruh peserta.
    void displayAll() const;

    // Mencari indeks peserta berdasarkan ID.
    int findById(int id) const;

    // Mengubah skor peserta.
    bool updateScore(int id, int newScore);

    // Menghapus peserta berdasarkan ID.
    bool removeParticipant(int id);

    // Mengembalikan jumlah peserta.
    int size() const;

    // Mengembalikan kapasitas maksimum.
    int capacity() const;

    // Mengambil peserta berdasarkan indeks.
    const Participant& getParticipant(int index) const;
};

#endif
