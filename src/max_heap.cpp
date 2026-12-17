
#include "max_heap.h"

#include <iostream>
#include <iomanip>

// ==================================================
// CONSTRUCTOR
// ==================================================

MaxHeap::MaxHeap() {
    heapSize = 0;
}

// ==================================================
// MEMBANDINGKAN PRIORITAS PESERTA
// ==================================================

// Skor lebih tinggi memiliki prioritas lebih tinggi.
// Jika skor sama, ID lebih kecil diprioritaskan.
bool MaxHeap::hasHigherPriority(
    const Participant& a,
    const Participant& b
) const {

    if (a.score != b.score) {
        return a.score > b.score;
    }

    return a.id < b.id;
}

// ==================================================
// HEAPIFY UP
// ==================================================

// Memperbaiki Max-Heap setelah penambahan elemen.
void MaxHeap::heapifyUp(int index) {

    while (index > 0) {

        int parent = (index - 1) / 2;

        if (hasHigherPriority(heap[index], heap[parent])) {

            Participant temp = heap[index];

            heap[index] = heap[parent];

            heap[parent] = temp;

            index = parent;

        } else {
            break;
        }
    }
}

// ==================================================
// HEAPIFY DOWN
// ==================================================

// Memperbaiki Max-Heap setelah elemen root diambil.
void MaxHeap::heapifyDown(int index) {

    while (true) {

        int largest = index;

        int left = 2 * index + 1;

        int right = 2 * index + 2;

        // Memeriksa anak kiri.
        if (
            left < heapSize &&
            hasHigherPriority(heap[left], heap[largest])
        ) {
            largest = left;
        }

        // Memeriksa anak kanan.
        if (
            right < heapSize &&
            hasHigherPriority(heap[right], heap[largest])
        ) {
            largest = right;
        }

        // Jika parent sudah memiliki prioritas tertinggi.
        if (largest == index) {
            break;
        }

        Participant temp = heap[index];

        heap[index] = heap[largest];

        heap[largest] = temp;

        index = largest;
    }
}

// ==================================================
// BUILD HEAP
// ==================================================

// Mengambil data peserta dari ParticipantManager
// kemudian membentuk Max-Heap.
void MaxHeap::buildHeap(
    const ParticipantManager& manager
) {

    clear();

    for (int i = 0; i < manager.size(); i++) {

        insert(manager.getParticipant(i));
    }
}

// ==================================================
// INSERT
// ==================================================

// Menambahkan peserta ke dalam Max-Heap.
bool MaxHeap::insert(
    const Participant& participant
) {

    if (heapSize >= MAX_CAPACITY) {

        std::cout << "Max-Heap penuh!\n";

        return false;
    }

    if (
        participant.score < 0 ||
        participant.score > 100
    ) {

        std::cout << "Skor peserta tidak valid!\n";

        return false;
    }

    // Masukkan peserta ke posisi terakhir.
    heap[heapSize] = participant;

    // Perbaiki struktur heap.
    heapifyUp(heapSize);

    heapSize++;

    return true;
}

// ==================================================
// EXTRACT MAX
// ==================================================

// Mengambil elemen dengan prioritas tertinggi.
bool MaxHeap::extractMax(
    Participant& result
) {

    if (heapSize == 0) {
        return false;
    }

    // Root adalah peserta dengan prioritas tertinggi.
    result = heap[0];

    // Ganti root dengan elemen terakhir.
    heap[0] = heap[heapSize - 1];

    heapSize--;

    // Perbaiki struktur heap jika masih ada data.
    if (heapSize > 0) {
        heapifyDown(0);
    }

    return true;
}

// ==================================================
// GET MAX
// ==================================================

// Melihat peserta tertinggi tanpa menghapus.
bool MaxHeap::getMax(
    Participant& result
) const {

    if (heapSize == 0) {
        return false;
    }

    result = heap[0];

    return true;
}

// ==================================================
// DISPLAY HEAP
// ==================================================

// Menampilkan susunan elemen dalam Array heap.
void MaxHeap::displayHeap() const {

    if (heapSize == 0) {

        std::cout << "\nMax-Heap masih kosong.\n";

        return;
    }

    std::cout << "\n";
    std::cout << "============================================\n";
    std::cout << "             STRUKTUR MAX-HEAP             \n";
    std::cout << "============================================\n";

    std::cout << std::left
              << std::setw(10) << "INDEX"
              << std::setw(10) << "ID"
              << std::setw(25) << "NAMA"
              << std::setw(10) << "SKOR"
              << "\n";

    std::cout << "--------------------------------------------\n";

    for (int i = 0; i < heapSize; i++) {

        std::cout << std::left
                  << std::setw(10) << i
                  << std::setw(10) << heap[i].id
                  << std::setw(25) << heap[i].name
                  << std::setw(10) << heap[i].score
                  << "\n";
    }

    std::cout << "============================================\n";
}

// ==================================================
// DISPLAY RANKING
// ==================================================

// Membuat salinan heap agar heap utama tidak berubah.
// Peserta dikeluarkan satu per satu berdasarkan prioritas.
void MaxHeap::displayRanking() const {

    if (heapSize == 0) {

        std::cout << "\nBelum ada peserta untuk diperingkat.\n";

        return;
    }

    // Salinan heap untuk proses pemeringkatan.
    MaxHeap temp = *this;

    Participant participant;

    int rank = 1;

    std::cout << "\n";
    std::cout << "================================================\n";
    std::cout << "             PERINGKAT PESERTA                  \n";
    std::cout << "================================================\n";

    std::cout << std::left
              << std::setw(10) << "RANK"
              << std::setw(10) << "ID"
              << std::setw(25) << "NAMA"
              << std::setw(10) << "SKOR"
              << "\n";

    std::cout << "------------------------------------------------\n";

    while (temp.extractMax(participant)) {

        std::cout << std::left
                  << std::setw(10) << rank
                  << std::setw(10) << participant.id
                  << std::setw(25) << participant.name
                  << std::setw(10) << participant.score
                  << "\n";

        rank++;
    }

    std::cout << "================================================\n";
}

// ==================================================
// SIZE DAN EMPTY
// ==================================================

int MaxHeap::size() const {
    return heapSize;
}

bool MaxHeap::isEmpty() const {
    return heapSize == 0;
}

// ==================================================
// CLEAR
// ==================================================

void MaxHeap::clear() {
    heapSize = 0;
}
