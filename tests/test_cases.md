
# DOKUMENTASI PENGUJIAN PROGRAM

## Sistem Peringkat Peserta Kompetisi

Mata Kuliah: Struktur Data (SI23110)
Kelompok: 2
Universitas Mega Buana Palopo

## Tujuan Pengujian

Pengujian dilakukan untuk memastikan seluruh fitur
program berjalan sesuai kebutuhan.

Pengujian meliputi:
- Penambahan peserta.
- Penampilan data peserta.
- Linear Search.
- Binary Search.
- Update skor.
- Penghapusan peserta.
- Quick Sort.
- Max-Heap.
- Validasi input.
- Kondisi batas.

## Tabel Skenario Pengujian

| No. | Skenario | Input | Hasil yang Diharapkan |
|---|---|---|---|
| 1 | Menambah peserta | ID 111, nama Rina, skor 90 | Peserta berhasil ditambahkan |
| 2 | Menambah ID duplikat | ID 101 | Sistem menolak ID |
| 3 | Menampilkan peserta | Menu 2 | Seluruh peserta ditampilkan |
| 4 | Linear Search | ID 105 | Peserta ditemukan |
| 5 | Binary Search | ID 109 | Peserta ditemukan |
| 6 | Mencari ID tidak tersedia | ID 999 | Peserta tidak ditemukan |
| 7 | Update skor | ID 101, skor 98 | Skor berhasil diperbarui |
| 8 | Menghapus peserta | ID 102 | Peserta berhasil dihapus |
| 9 | Skor di luar rentang | Skor 150 | Sistem menolak input |
| 10 | Input huruf pada angka | abc | Sistem meminta input ulang |

## Pengujian Kondisi Batas Tambahan

1. Array kosong.
   Hasil: Sistem menampilkan pesan bahwa data kosong.

2. Array penuh.
   Hasil: Sistem menolak penambahan peserta berikutnya.

3. Skor minimum.
   Input: 0.
   Hasil: Diterima.

4. Skor maksimum.
   Input: 100.
   Hasil: Diterima.

5. Binary Search pada satu data.
   Hasil: Data dapat ditemukan apabila ID sesuai.

6. Max-Heap kosong.
   Hasil: Tidak menyebabkan kesalahan program.

7. Max-Heap penuh.
   Hasil: Penambahan ditolak.

8. Skor peserta sama.
   Hasil: Peserta dengan ID lebih kecil diprioritaskan.

## Kesimpulan

Pengujian digunakan untuk mengevaluasi kesesuaian
fungsi program terhadap kebutuhan sistem.

Hasil aktual setiap pengujian harus diisi setelah
program benar-benar dijalankan.
