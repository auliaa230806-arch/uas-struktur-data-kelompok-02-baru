
# PSEUDOCODE SISTEM PERINGKAT PESERTA KOMPETISI

## 1. Tambah Peserta

ALGORITMA TAMBAH_PESERTA

1. Periksa apakah Array penuh.
2. Jika penuh, tampilkan pesan.
3. Jika tidak penuh:
   a. Input ID peserta.
   b. Periksa apakah ID sudah digunakan.
   c. Jika ID sudah digunakan, tolak.
   d. Input nama peserta.
   e. Input skor antara 0 sampai 100.
   f. Simpan peserta pada indeks count.
   g. Tambahkan count.
4. Perbarui Max-Heap.
5. Selesai.

## 2. Linear Search

ALGORITMA LINEAR_SEARCH

Input:
- Array peserta.
- Jumlah peserta.
- ID yang dicari.

1. Mulai dari indeks 0.
2. Periksa ID setiap peserta.
3. Jika ID ditemukan:
   a. Kembalikan indeks.
4. Jika seluruh data diperiksa dan tidak ditemukan:
   a. Kembalikan -1.
5. Selesai.

## 3. Binary Search

ALGORITMA BINARY_SEARCH

Input:
- Array yang sudah terurut berdasarkan ID.
- ID yang dicari.

1. left = 0.
2. right = jumlah peserta - 1.
3. Selama left <= right:
   a. Hitung mid.
   b. Jika ID pada mid sama dengan target,
      kembalikan mid.
   c. Jika ID pada mid lebih kecil dari target,
      left = mid + 1.
   d. Jika ID pada mid lebih besar dari target,
      right = mid - 1.
4. Jika tidak ditemukan, kembalikan -1.
5. Selesai.

## 4. Quick Sort

ALGORITMA QUICK_SORT

1. Tentukan elemen pivot.
2. Bagi elemen menjadi bagian berdasarkan pivot.
3. Pindahkan elemen sesuai urutan yang diinginkan.
4. Jalankan Quick Sort pada bagian kiri.
5. Jalankan Quick Sort pada bagian kanan.
6. Selesai ketika bagian tidak dapat dibagi lagi.

## 5. Max-Heap Insert

ALGORITMA HEAP_INSERT

1. Masukkan peserta pada posisi terakhir Array.
2. Bandingkan dengan parent.
3. Jika prioritas peserta lebih tinggi:
   a. Tukar posisi dengan parent.
4. Ulangi sampai aturan Max-Heap terpenuhi.
5. Selesai.

## 6. Extract Max

ALGORITMA EXTRACT_MAX

1. Periksa apakah heap kosong.
2. Jika kosong, hentikan operasi.
3. Ambil elemen root.
4. Pindahkan elemen terakhir ke root.
5. Kurangi ukuran heap.
6. Jalankan Heapify Down.
7. Kembalikan peserta dengan prioritas tertinggi.
8. Selesai.

## 7. Sistem Peringkat

ALGORITMA TAMPILKAN_PERINGKAT

1. Periksa apakah heap kosong.
2. Buat salinan Max-Heap.
3. Atur peringkat mulai dari 1.
4. Selama salinan heap tidak kosong:
   a. Ambil peserta dengan prioritas tertinggi.
   b. Tampilkan peringkat.
   c. Tampilkan ID.
   d. Tampilkan nama.
   e. Tampilkan skor.
   f. Tambahkan nomor peringkat.
5. Selesai.
