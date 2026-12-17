
#ifndef MAX_HEAP_H
#define MAX_HEAP_H

#include "participant.h"
#include "participant_manager.h"

class MaxHeap {
private:
    static const int MAX_CAPACITY = 100;

    // Array manual untuk menyimpan elemen heap.
    Participant heap[MAX_CAPACITY];

    // Jumlah elemen yang sedang tersimpan.
    int heapSize;

    // Membandingkan prioritas dua peserta.
    bool hasHigherPriority(
        const Participant& a,
        const Participant& b
    ) const;

    // Memperbaiki heap dari bawah ke atas.
    void heapifyUp(int index);

    // Memperbaiki heap dari atas ke bawah.
    void heapifyDown(int index);

public:
    // Constructor.
    MaxHeap();

    // Membentuk heap dari data ParticipantManager.
    void buildHeap(
        const ParticipantManager& manager
    );

    // Menambahkan peserta.
    bool insert(const Participant& participant);

    // Mengambil peserta dengan prioritas tertinggi.
    bool extractMax(Participant& result);

    // Melihat peserta tertinggi tanpa menghapus.
    bool getMax(Participant& result) const;

    // Menampilkan struktur heap.
    void displayHeap() const;

    // Menampilkan seluruh peringkat.
    void displayRanking() const;

    // Mengembalikan jumlah elemen heap.
    int size() const;

    // Memeriksa apakah heap kosong.
    bool isEmpty() const;

    // Menghapus seluruh elemen heap.
    void clear();
};

#endif
