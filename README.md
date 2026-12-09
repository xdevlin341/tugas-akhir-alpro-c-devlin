# Sistem Pengingat Servis Kendaraan

- **NAMA :** Devlin Muzhaffar
- **Kelas :** 1A
- **Mata Kuliah :** Algoritma Dan Pemrograman
## 1. Ringkasan Masalah

Pemilik kendaraan pribadi sering kali lupa kapan terakhir kali melakukan servis kendaraan. Hal tersebut dapat menyebabkan perawatan kendaraan terlambat dilakukan. Selain itu, pemilik kendaraan juga perlu memperkirakan kapan servis berikutnya harus dilakukan dan berapa biaya yang perlu dipersiapkan.

## 2. Calon Pengguna

Program ini ditujukan kepada pemilik kendaraan yang lupa akan kapan mereka servis, dan juga ingin mencatat informasi servis kendaraannya.

## 3. Solusi yang Ditawarkan

Program Sistem Pengingat Servis Kendaraan dibuat menggunakan bahasa C dan dijalankan melalui terminal. Program membantu pengguna memasukkan data kendaraan, menentukan jenis servis, mencatat kilometer terakhir servis, serta menghitung perkiraan batas kilometer untuk servis berikutnya dan estimasi biaya servis.

Program juga menyediakan fitur pencarian dan pengurutan agar data kendaraan lebih mudah dikelola.

## 4. Batasan Program

- Program hanya mencakup kendaraan berupa motor dan mobil.
- Jenis servis yang tersedia adalah ganti oli dan servis mesin.
- Perhitungan menggunakan interval kilometer yang telah ditentukan di dalam program.
- Estimasi biaya servis hanya berupa kisaran harga.
- Kapasitas penyimpanan maksimal 100 data kendaraan.

## 5. Daftar Fitur

| No. | Fitur | Keterangan |
|---|---|---|
| 1 | Masukkan Data | Menambahkan data kendaraan dan informasi servis. |
| 2 | Tampilkan Data | Menampilkan seluruh data kendaraan yang telah dimasukkan. |
| 3 | Urutkan Data | Mengurutkan kendaraan berdasarkan batas kilometer servis. |
| 4 | Cari Data | Mencari kendaraan berdasarkan ID kendaraan. |
| 5 | Keluar | Mengakhiri program. |

## 6. Pemetaan Konsep Pemrograman

| Konsep | Penerapan dalam Program | Lokasi |
|---|---|---|
| Function | Membagi program menjadi beberapa fungsi sesuai tugasnya. | `hitungBatas()`, `inputData()`, `tampilkanData()`, `cariData()`, `sortingData()` |
| Array | Menyimpan ID, jenis kendaraan, jenis servis, penggunaan, kilometer, batas servis, dan estimasi biaya. | Deklarasi array di `main()` |
| Sorting | Mengurutkan data berdasarkan batas kilometer servis menggunakan Bubble Sort. | `sortingData()` |
| Searching | Mencari data kendaraan berdasarkan ID menggunakan Linear Search. | `cariData()` |
| Percabangan | Memeriksa pilihan menu dan menentukan proses berdasarkan pilihan pengguna. | `if-else` |
| Perulangan | Mengulang menu dan memproses data kendaraan. | `while` dan `for` |

**Catatan:** Program menggunakan beberapa array  yang saling berhubungan melalui indeks yang sama, bukan `array of struct`.

## 7. Compiler dan Lingkungan Pengujian

- Bahasa pemrograman: C
- Compiler: GCC
- Editor: Visual Studio Code
- Lingkungan pengujian: OneCompiler dan Visual Studio Code

## 8. Cara Menjalankan Program

Kompilasi program menggunakan perintah:

bash
gcc src/main.c -o servis


Jalankan program:

*Windows*
bash
servis.exe


*Linux/macOS*
bash
./servis

## 9. Contoh Penggunaan

Saat program dijalankan, pengguna akan melihat menu utama:

```text
===== SISTEM PENGINGAT SERVIS KENDARAAN =====
1. Masukkan Data Kendaraan
2. Tampilkan Semua Data
3. Urutkan Data Kendaraan
4. Cari Data Kendaraan
5. Keluar
```

Pengguna dapat memilih menu sesuai kebutuhan untuk memasukkan, melihat, mengurutkan, atau mencari data kendaraan.

## 10. Dokumen Lainnya

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan Program](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Pernyataan Penggunaan AI](docs/penggunaan-ai.md)

## 11. Video Presentasi

[Vidio Penjelasan](https://drive.google.com/file/d/1U0fngQhTNicfhWIlsMwMzuKNa_MC2y7Z/view?usp=drive_link)

## 12. Keterbatasan Program Dan Sumber Pustaka

* Program dibatasi untuk pengelolaan kendaraan motor dan mobil dengan dua jenis servis, yaitu ganti oli dan servis mesin. Perhitungan jadwal servis menggunakan interval kilometer yang telah ditentukan berdasarkan jenis kendaraan dan kategori penggunaannya. Estimasi biaya hanya berupa perkiraan, bukan harga pasti dari bengkel. Di program ini juga hanya kilometer motor saat servis dilakukan. Data hanya tersimpan selama program dijalankan.

* `<stdio.h>` (Pustaka standar bahasa C untuk operasi input dan output).
