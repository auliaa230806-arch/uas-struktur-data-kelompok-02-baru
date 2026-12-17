
#include "search_sort.h"

#include <iostream>
#include <iomanip>

// ==================================================
// LINEAR SEARCH
// ==================================================

// Mencari peserta berdasarkan ID secara berurutan.
int linearSearch(
    const Participant arr[],
    int size,
    int targetId
) {
    for (int i = 0; i < size; i++) {

        if (arr[i].id == targetId) {
            return i;
        }
    }

    return -1;
}

// ==================================================
// BINARY SEARCH
// ==================================================

// Mencari peserta berdasarkan ID menggunakan
// metode Binary Search.
//
// Syarat: Array harus sudah terurut berdasarkan ID.
int binarySearch(
    const Participant arr[],
    int size,
    int targetId
) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {

        int mid = left + (right - left) / 2;

        if (arr[mid].id == targetId) {
            return mid;
        }

        if (arr[mid].id < targetId) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

// ==================================================
// QUICK SORT BERDASARKAN SKOR
// ==================================================

// Membagi Array berdasarkan pivot skor.
// Skor tertinggi ditempatkan di sebelah kiri.
static int partitionByScore(
    Participant arr[],
    int low,
    int high
) {
    int pivot = arr[high].score;

    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (arr[j].score >= pivot) {

            i++;

            Participant temp = arr[i];

            arr[i] = arr[j];

            arr[j] = temp;
        }
    }

    Participant temp = arr[i + 1];

    arr[i + 1] = arr[high];

    arr[high] = temp;

    return i + 1;
}

// Quick Sort skor dari tertinggi ke terendah.
void quickSortByScore(
    Participant arr[],
    int low,
    int high
) {
    if (low < high) {

        int pivotIndex = partitionByScore(
            arr,
            low,
            high
        );

        quickSortByScore(
            arr,
            low,
            pivotIndex - 1
        );

        quickSortByScore(
            arr,
            pivotIndex + 1,
            high
        );
    }
}

// ==================================================
// QUICK SORT BERDASARKAN ID
// ==================================================

// Membagi Array berdasarkan pivot ID.
static int partitionById(
    Participant arr[],
    int low,
    int high
) {
    int pivot = arr[high].id;

    int i = low - 1;

    for (int j = low; j < high; j++) {

        if (arr[j].id <= pivot) {

            i++;

            Participant temp = arr[i];

            arr[i] = arr[j];

            arr[j] = temp;
        }
    }

    Participant temp = arr[i + 1];

    arr[i + 1] = arr[high];

    arr[high] = temp;

    return i + 1;
}

// Quick Sort ID dari terkecil ke terbesar.
void quickSortById(
    Participant arr[],
    int low,
    int high
) {
    if (low < high) {

        int pivotIndex = partitionById(
            arr,
            low,
            high
        );

        quickSortById(
            arr,
            low,
            pivotIndex - 1
        );

        quickSortById(
            arr,
            pivotIndex + 1,
            high
        );
    }
}

// ==================================================
// MENAMPILKAN HASIL SEARCHING
// ==================================================

void printSearchResult(
    const Participant arr[],
    int index
) {
    if (index == -1) {

        std::cout << "\nPeserta tidak ditemukan!\n";

        return;
    }

    std::cout << "\n====================================\n";

    std::cout << "          HASIL PENCARIAN           \n";

    std::cout << "====================================\n";

    std::cout << "ID Peserta : "
              << arr[index].id << "\n";

    std::cout << "Nama       : "
              << arr[index].name << "\n";

    std::cout << "Skor       : "
              << arr[index].score << "\n";

    std::cout << "====================================\n";
}
