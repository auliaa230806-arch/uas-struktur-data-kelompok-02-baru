
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <cstdlib>

#include "participant.h"
#include "input_utils.h"
#include "participant_manager.h"
#include "search_sort.h"
#include "max_heap.h"

using namespace std;

const int MAX_DATA = 100;

// ==================================================
// HEADER
// ==================================================

void displayHeader() {

    cout << "\n";
    cout << "====================================================\n";
    cout << "       SISTEM PERINGKAT PESERTA KOMPETISI           \n";
    cout << "====================================================\n";
    cout << "       UAS STRUKTUR DATA - KELOMPOK 2               \n";
    cout << "       UNIVERSITAS MEGA BUANA PALOPO                \n";
    cout << "====================================================\n";
}

// ==================================================
// MENU
// ==================================================

void displayMenu() {

    cout << "\n";
    cout << "================ MENU UTAMA ========================\n";
    cout << "1. Tambah Peserta\n";
    cout << "2. Tampilkan Seluruh Peserta\n";
    cout << "3. Cari Peserta (Linear Search)\n";
    cout << "4. Cari Peserta (Binary Search)\n";
    cout << "5. Ubah Skor Peserta\n";
    cout << "6. Hapus Peserta\n";
    cout << "7. Urutkan Peserta Berdasarkan Skor\n";
    cout << "8. Urutkan Peserta Berdasarkan ID\n";
    cout << "9. Tampilkan Struktur Max-Heap\n";
    cout << "10. Tampilkan Peringkat Peserta\n";
    cout << "0. Keluar\n";
    cout << "====================================================\n";
}

// ==================================================
// SALIN DATA KE ARRAY MANUAL
// ==================================================

void copyParticipants(
    const ParticipantManager& manager,
    Participant result[]
) {

    for (int i = 0; i < manager.size(); i++) {

        result[i] = manager.getParticipant(i);
    }
}

// ==================================================
// DATA CONTOH AWAL
// ==================================================

void loadSampleData(ParticipantManager& manager) {

    Participant samples[] = {

        {101, "Andi", 80},
        {102, "Budi", 95},
        {103, "Citra", 75},
        {104, "Dina", 90},
        {105, "Eko", 85},
        {106, "Fajar", 88},
        {107, "Gita", 92},
        {108, "Hendra", 78},
        {109, "Intan", 96},
        {110, "Joko", 82}

    };

    int total = sizeof(samples) / sizeof(samples[0]);

    for (int i = 0; i < total; i++) {

        manager.addParticipant(samples[i]);
    }
}

// ==================================================
// TAMBAH PESERTA
// ==================================================

void addParticipantMenu(
    ParticipantManager& manager,
    MaxHeap& ranking
) {

    if (manager.size() >= manager.capacity()) {

        cout << "\nKapasitas peserta sudah penuh!\n";

        return;
    }

    Participant participant;

    cout << "\n========== TAMBAH PESERTA ==========\n";

    participant.id = readInt(
        "Masukkan ID peserta: ",
        1,
        999999
    );

    if (manager.findById(participant.id) != -1) {

        cout << "ID peserta sudah digunakan!\n";

        return;
    }

    participant.name = readNonEmptyLine(
        "Masukkan nama peserta: "
    );

    participant.score = readScore(
        "Masukkan skor peserta (0-100): "
    );

    if (manager.addParticipant(participant)) {

        ranking.buildHeap(manager);
    }
}

// ==================================================
// LINEAR SEARCH
// ==================================================

void linearSearchMenu(
    const ParticipantManager& manager
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    Participant temp[MAX_DATA];

    copyParticipants(manager, temp);

    int id = readInt(
        "Masukkan ID yang dicari: ",
        1,
        999999
    );

    int index = linearSearch(
        temp,
        manager.size(),
        id
    );

    printSearchResult(temp, index);
}

// ==================================================
// BINARY SEARCH
// ==================================================

void binarySearchMenu(
    const ParticipantManager& manager
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    Participant temp[MAX_DATA];

    copyParticipants(manager, temp);

    // Binary Search memerlukan Array terurut.
    quickSortById(
        temp,
        0,
        manager.size() - 1
    );

    int id = readInt(
        "Masukkan ID yang dicari: ",
        1,
        999999
    );

    int index = binarySearch(
        temp,
        manager.size(),
        id
    );

    printSearchResult(temp, index);
}

// ==================================================
// UPDATE SKOR
// ==================================================

void updateScoreMenu(
    ParticipantManager& manager,
    MaxHeap& ranking
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    cout << "\n========== UBAH SKOR PESERTA ==========\n";

    int id = readInt(
        "Masukkan ID peserta: ",
        1,
        999999
    );

    int newScore = readScore(
        "Masukkan skor baru (0-100): "
    );

    if (manager.updateScore(id, newScore)) {

        // Heap harus diperbarui setelah perubahan skor.
        ranking.buildHeap(manager);
    }
}

// ==================================================
// HAPUS PESERTA
// ==================================================

void deleteParticipantMenu(
    ParticipantManager& manager,
    MaxHeap& ranking
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    cout << "\n========== HAPUS PESERTA ==========\n";

    int id = readInt(
        "Masukkan ID peserta: ",
        1,
        999999
    );

    if (manager.removeParticipant(id)) {

        // Heap dibangun ulang setelah penghapusan.
        ranking.buildHeap(manager);
    }
}

// ==================================================
// QUICK SORT BERDASARKAN SKOR
// ==================================================

void sortByScoreMenu(
    const ParticipantManager& manager
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    Participant temp[MAX_DATA];

    copyParticipants(manager, temp);

    quickSortByScore(
        temp,
        0,
        manager.size() - 1
    );

    cout << "\n========== URUTAN SKOR ==========\n";

    cout << left
         << setw(10) << "ID"
         << setw(25) << "NAMA"
         << setw(10) << "SKOR"
         << "\n";

    for (int i = 0; i < manager.size(); i++) {

        cout << left
             << setw(10) << temp[i].id
             << setw(25) << temp[i].name
             << setw(10) << temp[i].score
             << "\n";
    }
}

// ==================================================
// QUICK SORT BERDASARKAN ID
// ==================================================

void sortByIdMenu(
    const ParticipantManager& manager
) {

    if (manager.size() == 0) {

        cout << "\nData peserta masih kosong!\n";

        return;
    }

    Participant temp[MAX_DATA];

    copyParticipants(manager, temp);

    quickSortById(
        temp,
        0,
        manager.size() - 1
    );

    cout << "\n========== URUTAN ID ==========\n";

    cout << left
         << setw(10) << "ID"
         << setw(25) << "NAMA"
         << setw(10) << "SKOR"
         << "\n";

    for (int i = 0; i < manager.size(); i++) {

        cout << left
             << setw(10) << temp[i].id
             << setw(25) << temp[i].name
             << setw(10) << temp[i].score
             << "\n";
    }
}

// ==================================================
// MAIN PROGRAM
// ==================================================

int main() {

    ParticipantManager manager;

    MaxHeap ranking;

    // Memuat sepuluh data contoh.
    loadSampleData(manager);

    // Membentuk Max-Heap awal.
    ranking.buildHeap(manager);

    int choice;

    displayHeader();

    do {

        displayMenu();

        choice = readInt(
            "Pilih menu: ",
            0,
            10
        );

        switch (choice) {

            case 1:
                addParticipantMenu(manager, ranking);
                break;

            case 2:
                manager.displayAll();
                break;

            case 3:
                linearSearchMenu(manager);
                break;

            case 4:
                binarySearchMenu(manager);
                break;

            case 5:
                updateScoreMenu(manager, ranking);
                break;

            case 6:
                deleteParticipantMenu(manager, ranking);
                break;

            case 7:
                sortByScoreMenu(manager);
                break;

            case 8:
                sortByIdMenu(manager);
                break;

            case 9:
                ranking.displayHeap();
                break;

            case 10:
                ranking.displayRanking();
                break;

            case 0:
                cout << "\nTerima kasih telah menggunakan program.\n";
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Menu tidak tersedia!\n";
                break;
        }

    } while (choice != 0);

    return 0;
}
