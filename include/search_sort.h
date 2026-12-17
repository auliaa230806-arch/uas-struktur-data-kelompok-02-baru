
#ifndef SEARCH_SORT_H
#define SEARCH_SORT_H

#include "participant.h"

// Linear Search berdasarkan ID.
int linearSearch(
    const Participant arr[],
    int size,
    int targetId
);

// Binary Search berdasarkan ID.
// Array harus sudah terurut berdasarkan ID.
int binarySearch(
    const Participant arr[],
    int size,
    int targetId
);

// Quick Sort berdasarkan skor.
// Urutan: skor tertinggi ke terendah.
void quickSortByScore(
    Participant arr[],
    int low,
    int high
);

// Quick Sort berdasarkan ID.
// Urutan: ID terkecil ke terbesar.
void quickSortById(
    Participant arr[],
    int low,
    int high
);

// Menampilkan hasil pencarian.
void printSearchResult(
    const Participant arr[],
    int index
);

#endif
