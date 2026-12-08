# LAPORAN PROJECT
## SISTEM PENGINGAT SERVIS KENDARAAN

### 1. Pendahuluan

#### 1.1 Latar Belakang
Kendaraan pribadi membutuhkan perawatan secara berkala agar kondisinya tetap terjaga. Namun, pemilik kendaraan terkadang lupa kapan terakhir kali melakukan servis sehingga dapat terlambat melakukan perawatan.

Berdasarkan permasalahan tersebut, dibuat program Sistem Pengingat Servis Kendaraan menggunakan bahasa C. Program ini dirancang untuk membantu pemilik kendaraan mencatat informasi servis dan memperkirakan jadwal servis berikutnya.

#### 1.2 Tujuan Project
Tujuan pembuatan program ini adalah:
1. Membantu mencatat informasi servis kendaraan.
2. Menghitung perkiraan batas servis berikutnya.
3. Memudahkan pencarian data kendaraan.
4. Mengurutkan data berdasarkan batas servis.
5. Memberikan informasi perkiraan biaya servis.

#### 1.3 Calon Pengguna
Program ini ditujukan kepada pemilik kendaraan pribadi, baik sepeda motor maupun mobil.

### 2. Analisis Masalah dan Solusi

#### 2.1 Analisis Masalah
Permasalahan utama yang diangkat adalah pemilik kendaraan sering lupa kapan terakhir melakukan servis. Hal tersebut dapat menyebabkan pemilik kendaraan terlambat melakukan perawatan.

#### 2.2 Bukti Pengamatan (Empathize)
[Masukkan pengalaman pribadi atau hasil pengamatan mengenai masalah lupa jadwal servis kendaraan. Jelaskan siapa yang mengalami dan bagaimana masalah tersebut terjadi.]

#### 2.3 Solusi yang Ditawarkan
Solusi yang ditawarkan adalah program berbasis terminal yang dapat menyimpan data kendaraan selama program berjalan. Program menghitung perkiraan batas servis berikutnya berdasarkan jenis kendaraan, jenis servis, pola penggunaan, dan kilometer terakhir servis.

Program juga menyediakan fitur pencarian, pengurutan data, serta perkiraan biaya servis.

#### 2.4 Batasan Program
Batasan program meliputi:
1. Kendaraan yang didata hanya sepeda motor dan mobil.
2. Jenis servis yang tersedia adalah ganti oli dan servis mesin.
3. Perhitungan menggunakan interval servis yang telah ditentukan dalam program.
4. Biaya servis merupakan perkiraan, bukan harga pasti bengkel.
5. Data hanya tersimpan selama program berjalan dan tidak disimpan secara permanen.

### 3. Perancangan dan Implementasi Program

#### 3.1 Rancangan Data
Program menggunakan array satu dimensi untuk menyimpan data kendaraan dengan kapasitas maksimal 100 data.

Data yang disimpan meliputi ID kendaraan, jenis kendaraan, jenis servis, pola penggunaan, kilometer terakhir servis, batas servis berikutnya, serta perkiraan biaya minimum dan maksimum.

#### 3.2 Pembagian Fungsi
Program memiliki beberapa fungsi utama:
1. `hitungBatas()` untuk menghitung perkiraan batas servis berikutnya.
2. `inputData()` untuk memasukkan data kendaraan.
3. `tampilkanData()` untuk menampilkan seluruh data kendaraan.
4. `cariData()` untuk mencari kendaraan berdasarkan ID.
5. `sortingData()` untuk mengurutkan data kendaraan.

Fungsi `main()` digunakan untuk mengatur menu dan jalannya program.

#### 3.3 Algoritma Program
Program dimulai dengan menampilkan menu utama. Pengguna dapat memilih untuk memasukkan data, menampilkan data, mengurutkan data, mencari data, atau keluar dari program.

Setiap pilihan akan menjalankan fungsi yang sesuai. Menu akan terus ditampilkan sampai pengguna memilih keluar.

#### 3.4 Algoritma Sorting
Program menggunakan algoritma Bubble Sort untuk mengurutkan data kendaraan berdasarkan batas servis berikutnya. Pengurutan dilakukan secara menaik sehingga data dengan batas servis lebih kecil ditampilkan lebih dahulu.

#### 3.5 Algoritma Searching
Program menggunakan Linear Search untuk mencari data kendaraan berdasarkan ID. Pencarian dilakukan dengan memeriksa data satu per satu sampai ID yang dicari ditemukan atau seluruh data selesai diperiksa.

### 4. Hasil dan Pengujian

#### 4.1 Hasil Implementasi
[Jelaskan hasil program setelah dijalankan. Kamu dapat menyertakan screenshot tampilan menu, input data, hasil pencarian, dan hasil pengurutan.]

#### 4.2 Hasil Pengujian
[Masukkan ringkasan hasil pengujian dari dokumen `pengujian.md`.]

#### 4.3 Analisis Hasil Pengujian
[Jelaskan apakah seluruh fitur berjalan sesuai harapan. Jika terdapat kesalahan, jelaskan kendala dan perbaikannya.]

### 5. Kesimpulan dan Pengembangan

#### 5.1 Kesimpulan
[Tuliskan kesimpulan mengenai hasil pembuatan program dan manfaatnya dalam membantu mengingat jadwal servis kendaraan.]

#### 5.2 Saran Pengembangan
[Berikan saran pengembangan, misalnya penyimpanan data permanen, pengingat berdasarkan tanggal, atau penyesuaian interval servis.]

### 6. Daftar Pustaka
[Cantumkan sumber belajar, referensi, atau dokumentasi yang benar-benar digunakan dalam pembuatan program.]