# Pengujian Program: Sistem Pengingat Servis Kendaraan

## 1. Tujuan Pengujian

Pengujian dilakukan untuk memastikan setiap fitur pada Sistem Pengingat Servis Kendaraan dapat berjalan sesuai dengan fungsi yang telah dirancang. Pengujian mencakup proses memasukkan data, menampilkan data, mencari data berdasarkan ID, mengurutkan jadwal servis, serta memeriksa validasi input pengguna.

## 2. Skenario Pengujian

Pengujian dilakukan menggunakan beberapa skenario berikut.

| No. | Skenario | Input / Kondisi | Hasil yang Diharapkan |
|---|---|---|---|
| 1 | Memasukkan data kendaraan | Memilih menu 1, kemudian memasukkan data kendaraan dengan pilihan yang valid. | Data kendaraan berhasil disimpan dan informasi kendaraan ditampilkan. |
| 2 | Menampilkan data ketika belum ada data | Memilih menu 2 sebelum memasukkan data kendaraan. | Program menampilkan pesan bahwa belum ada data kendaraan. |
| 3 | Mencari data kendaraan yang ditemukan | Memasukkan beberapa data kendaraan, kemudian mencari ID yang tersedia. | Program menemukan dan menampilkan informasi kendaraan berdasarkan ID tersebut. |
| 4 | Mencari data kendaraan yang tidak ditemukan | Memasukkan ID yang tidak tersedia dalam data. | Program menampilkan pesan bahwa data kendaraan tidak ditemukan. |
| 5 | Mengurutkan data kendaraan | Memasukkan beberapa kendaraan dengan jadwal servis yang tidak berurutan, kemudian memilih menu 3. | Program mengurutkan data berdasarkan jadwal servis berikutnya dari kilometer terkecil ke terbesar. |
| 6 | Memasukkan pilihan menu tidak valid | Memasukkan angka menu di luar pilihan 1–5. | Program menampilkan pesan bahwa pilihan tidak valid dan kembali ke menu utama. |

## 3. Tabel Hasil Pengujian

| ID Kendaraan | Jenis Kendaraan | Jenis Servis | Penggunaan | Kilometer Terakhir | Jadwal Servis | Sisa Jarak | Status | Estimasi Biaya |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | Motor | Ganti Oli | Perjalanan jauh setiap hari | 75000 km | 77000 km | 2000 km | MASIH AMAN | Rp75000 - Rp150000 |
| 2 | Motor | Ganti Oli | Perjalanan jauh setiap hari | 275067 km | 277067 km | 2000 km | MASIH AMAN | Rp75000 - Rp150000 |
| 3 | Motor | Ganti Oli | Perjalanan dekat setiap hari | 660004 km | 663004 km | 3000 km | MASIH AMAN | Rp75000 - Rp150000 |
| 4 | Motor | Ganti Oli | Perjalanan jauh setiap hari | 25069 km | 27069 km | 2000 km | MASIH AMAN | Rp75000 - Rp150000 |
| 5 | Motor | Ganti Oli | Perjalanan jauh setiap hari | 9020 km | 11020 km | 2000 km | MASIH AMAN | Rp75000 - Rp150000 |

Pengujian di atas saya lakukan kepada teman teman saya, yaitu Mahasiswa UPI Kampus Di Purwakarta



## 4. Kesimpulan Pengujian

Berdasarkan skenario pengujian yang telah dirancang, program diuji untuk mengetahui apakah setiap fitur dapat berjalan sesuai dengan tujuan pengembangan. Pengujian meliputi proses pengelolaan data kendaraan, pencarian, pengurutan, dan validasi input.

Kesimpulan akhir akan ditentukan berdasarkan hasil aktual dari setiap pengujian. Apabila ditemukan kesalahan, dilakukan pemeriksaan terhadap bagian program yang menyebabkan kesalahan tersebut dan perbaikan sesuai kebutuhan.
