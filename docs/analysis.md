
# ANALISIS KOMPLEKSITAS ALGORITMA

## Sistem Peringkat Peserta Kompetisi

## 1. Pengertian Big-O

Big-O merupakan notasi yang digunakan untuk
menggambarkan pertumbuhan kebutuhan waktu atau
ruang suatu algoritma berdasarkan jumlah data.

Analisis ini membantu mengetahui efisiensi
algoritma ketika jumlah peserta bertambah.

## 2. Analisis Array

Array manual digunakan sebagai struktur data linear.

Operasi:
- Mengakses elemen berdasarkan indeks: O(1).
- Menambahkan elemen pada posisi berikutnya: O(1).
- Mencari ID secara linear: O(n).
- Menghapus elemen: O(n).

Keterangan:
n adalah jumlah peserta.

## 3. Analisis Searching

### Linear Search

Best Case  : O(1)
Average    : O(n)
Worst Case : O(n)

Linear Search memeriksa elemen satu per satu.

Kelebihan:
Tidak membutuhkan data terurut.

Kekurangan:
Pencarian dapat memerlukan banyak pemeriksaan.

### Binary Search

Best Case  : O(1)
Average    : O(log n)
Worst Case : O(log n)

Binary Search membagi ruang pencarian menjadi dua.

Kelebihan:
Lebih efisien pada data yang sudah terurut.

Kekurangan:
Membutuhkan data terurut berdasarkan ID.

## 4. Analisis Sorting

### Quick Sort

Best Case  : O(n log n)
Average    : O(n log n)
Worst Case : O(n²)

Quick Sort menggunakan teknik Divide and Conquer.

Kelebihan:
Efisien untuk banyak kondisi pengurutan.

Kekurangan:
Pemilihan pivot yang kurang baik dapat
menyebabkan performa menurun.

Ruang tambahan:
Average O(log n), worst case O(n)
karena rekursi.

## 5. Analisis Max-Heap

Operasi:
- Insert: O(log n).
- Extract Max: O(log n).
- Get Max: O(1).
- Heapify: O(log n).
- Build Heap menggunakan insert berulang: O(n log n).
- Display Heap: O(n).
- Display Ranking: O(n log n).

Ruang:
O(n) untuk menyimpan elemen heap.

Catatan:
Implementasi proyek membangun heap dengan insert
berulang sehingga kompleksitas buildHeap adalah
O(n log n).

## 6. Tabel Perbandingan Algoritma

| Algoritma | Best | Average | Worst |
|---|---|---|---|
| Linear Search | O(1) | O(n) | O(n) |
| Binary Search | O(1) | O(log n) | O(log n) |
| Quick Sort | O(n log n) | O(n log n) | O(n²) |
| Heap Insert | O(1) | O(log n) | O(log n) |
| Extract Max | O(log n) | O(log n) | O(log n) |

## 7. Kesimpulan Analisis

Linear Search cocok untuk pencarian sederhana
pada data yang belum terurut.

Binary Search lebih efisien untuk pencarian
pada data yang sudah terurut.

Quick Sort digunakan untuk mengurutkan peserta
berdasarkan skor maupun ID.

Max-Heap digunakan untuk mengambil peserta
dengan skor tertinggi secara efisien.

Kombinasi Array, Searching, Sorting, dan
Max-Heap membuat program dapat mengelola
data peserta sekaligus menghasilkan peringkat.
