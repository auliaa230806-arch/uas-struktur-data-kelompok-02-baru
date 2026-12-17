# SISTEM PERINGKAT PESERTA KOMPETISI

## UAS STRUKTUR DATA - KELOMPOK 2

**Program Studi:** S1 Sistem Informasi

**Universitas:** Universitas Mega Buana Palopo

**Mata Kuliah:** Struktur Data

**Kode Mata Kuliah:** SI23110

**Bahasa Pemrograman:** C++

**Platform:** Command Line Interface (CLI)

---

## 1. DESKRIPSI PROYEK

Sistem Peringkat Peserta Kompetisi merupakan
aplikasi berbasis Command Line Interface (CLI)
yang dibuat menggunakan bahasa pemrograman C++.

Program ini digunakan untuk mengelola data peserta
kompetisi, menyimpan skor, melakukan pencarian,
mengurutkan data, dan menghasilkan peringkat
berdasarkan skor tertinggi.

Proyek ini menerapkan konsep struktur data linear
dan non-linear serta algoritma Searching dan Sorting.

---

## 2. TUJUAN PROYEK

1. Menerapkan struktur data Array.
2. Menerapkan struktur data Max-Heap.
3. Memahami algoritma Linear Search.
4. Memahami algoritma Binary Search.
5. Mengimplementasikan Quick Sort.
6. Mengembangkan aplikasi pengelolaan peserta.
7. Menghasilkan peringkat berdasarkan skor.
8. Menerapkan kerja kelompok menggunakan Git
   dan GitHub.

---

## 3. FITUR PROGRAM

1. Tambah peserta.
2. Tampilkan seluruh peserta.
3. Cari peserta menggunakan Linear Search.
4. Cari peserta menggunakan Binary Search.
5. Ubah skor peserta.
6. Hapus peserta.
7. Urutkan peserta berdasarkan skor.
8. Urutkan peserta berdasarkan ID.
9. Tampilkan struktur Max-Heap.
10. Tampilkan peringkat peserta.
11. Validasi input pengguna.
12. Pemeriksaan kapasitas Array.

---

## 4. STRUKTUR DATA

### A. Array

Digunakan untuk menyimpan data peserta.

Kapasitas maksimum: 100 peserta.

Implementasi menggunakan Array manual,
bukan std::vector.

### B. Max-Heap

Digunakan untuk menentukan peserta
dengan prioritas skor tertinggi.

Implementasi menggunakan Array manual
dan operasi heapify.

---

## 5. ALGORITMA

### Searching

- Linear Search.
- Binary Search.

### Sorting

- Quick Sort berdasarkan skor.
- Quick Sort berdasarkan ID.

### Heap

- Heapify Up.
- Heapify Down.
- Insert.
- Extract Max.
- Build Heap.
- Ranking.

Seluruh algoritma dibuat secara manual.

---

## 6. TEKNOLOGI

- Bahasa C++.
- Compiler g++.
- Visual Studio Code.
- Git.
- GitHub.

---

## 7. STRUKTUR FOLDER

```text
uas-struktur-data-kelompok-02-baru/
|
|-- src/
|   |-- main.cpp
|   |-- input_utils.cpp
|   |-- participant_manager.cpp
|   |-- search_sort.cpp
|   |-- max_heap.cpp
|
|-- include/
|   |-- participant.h
|   |-- input_utils.h
|   |-- participant_manager.h
|   |-- search_sort.h
|   |-- max_heap.h
|
|-- data/
|   |-- participants_sample.csv
|
|-- tests/
|   |-- test_cases.md
|
|-- docs/
|   |-- pseudocode.md
|   |-- analysis.md
|
|-- assets/
|-- README.md
|-- .gitignore
```

---

## 8. CARA MENJALANKAN PROGRAM

### Persyaratan

- Compiler C++ yang mendukung C++11 atau lebih baru.
- Git (opsional untuk menjalankan program).
- Terminal atau VS Code.

### Kompilasi

Buka terminal pada folder proyek.

Jalankan:

```bash
g++ -std=c++11 -Wall -Wextra -pedantic \
-Iinclude \
src/main.cpp \
src/input_utils.cpp \
src/participant_manager.cpp \
src/search_sort.cpp \
src/max_heap.cpp \
-o sistem_peringkat
```

### Menjalankan Linux atau macOS

```bash
./sistem_peringkat
```

### Menjalankan Windows

```bash
sistem_peringkat.exe
```

---

## 9. DATA CONTOH

Program menyediakan 10 peserta awal:

| ID | Nama | Skor |
|---|---|---|
| 101 | Andi | 80 |
| 102 | Budi | 95 |
| 103 | Citra | 75 |
| 104 | Dina | 90 |
| 105 | Eko | 85 |
| 106 | Fajar | 88 |
| 107 | Gita | 92 |
| 108 | Hendra | 78 |
| 109 | Intan | 96 |
| 110 | Joko | 82 |

Rentang skor adalah 0 sampai 100.

Kapasitas maksimum adalah 100 peserta.

---

## 10. ANGGOTA KELOMPOK

| No. | Nama | NIM |
|---|---|---|
| 1 | Aulia Al Fahira.A | SI2512011 |
| 2 | Kezia Kongkolu | SI2512014 |
| 3 | Muhammad Akbar Sapar | SI2512001 |
| 4 | Rhegina Mentari | SI2512007 |
| 5 | Yusriana | SI2512009 |

---

## 11. PEMBAGIAN TUGAS

1. Aulia:
   Struktur data peserta dan validasi input.

2. Kezia:
   Array manual dan fitur CRUD.

3. Muhammad Akbar:
   Searching dan Sorting.

4. Rhegina:
   Max-Heap dan sistem peringkat.

5. Yusriana:
   Integrasi program dan dokumentasi.

---

## 12. PENGUJIAN

Pengujian dilakukan terhadap:
- Tambah data.
- Tampilkan data.
- Pencarian peserta.
- Update skor.
- Hapus peserta.
- Sorting.
- Max-Heap.
- Input tidak valid.
- Kondisi Array penuh dan kosong.

Dokumentasi skenario pengujian tersedia
pada folder tests.

---

## 13. ANALISIS ALGORITMA

Linear Search memiliki kompleksitas
O(n) pada kondisi terburuk.

Binary Search memiliki kompleksitas
O(log n) pada kondisi terburuk.

Quick Sort memiliki kompleksitas rata-rata
O(n log n) dan terburuk O(n²).

Max-Heap memiliki kompleksitas
O(log n) untuk Insert dan Extract Max.

---

## 14. REPOSITORY

Repository:
uas-struktur-data-kelompok-02-baru

---

## 15. KESIMPULAN

Proyek ini mengimplementasikan konsep
struktur data linear berupa Array dan
struktur data non-linear berupa Max-Heap.

Program juga menerapkan algoritma
Searching dan Sorting secara manual.

Dengan menggabungkan seluruh konsep tersebut,
sistem dapat mengelola peserta kompetisi
dan menghasilkan peringkat berdasarkan
skor tertinggi.
