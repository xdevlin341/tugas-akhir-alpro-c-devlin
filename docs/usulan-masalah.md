# Sistem Pencatat Servis Kendaraan

### 1. Latar Belakang Masalah
Kendaraan pribadi seperti motor dan mobil membutuhkan perawatan secara berkala agar tetap dalam kondisi baik. Namun, berdasarkan beberapa pengamatan terhadap penggunaan kendaraan pribadi dan keluarga, terdapat permasalahan dalam mengingat jadwal servis kendaraan. Pemilik kendaraan terkadang lupa kapan terakhir melakukan servis, tidak memiliki catatan riwayat servis, atau tidak mengetahui kapan kendaraan perlu diservis kembali. Hal tersebut dapat menyebabkan perawatan kendaraan menjadi kurang teratur.

### 2. Calon Pengguna
Program ini ditujukan kepada pemilik kendaraan pribadi atau keluarga, khususnya pengguna sepeda motor dan mobil yang membutuhkan bantuan dalam mengelola jadwal perawatan kendaraannya.

### 3. Bukti Pengamatan
Pengamatan dilakukan terhadap beberapa penggunaan kendaraan pribadi dan keluarga. Dari pengamatan tersebut, ditemukan beberapa kondisi, seperti pemilik kendaraan yang lupa waktu servis terakhir, tidak memiliki catatan servis yang teratur, serta kesulitan memperkirakan jadwal servis berikutnya. Kondisi tersebut menunjukkan perlunya suatu sistem sederhana untuk membantu mengelola informasi perawatan kendaraan.

### 4. Solusi yang Ditawarkan
Solusi yang diusulkan adalah membuat program Sistem Pengingat Servis Kendaraan menggunakan bahasa pemrograman C berbasis terminal. Program ini membantu pengguna mencatat data kendaraan, menghitung perkiraan jadwal servis berikutnya berdasarkan kilometer terakhir dan kategori penggunaan kendaraan, serta memberikan estimasi biaya servis. Program juga menyediakan fitur pencarian berdasarkan ID kendaraan dan pengurutan berdasarkan jadwal servis terdekat.

### 5. Batasan Program
Program dibatasi untuk pengelolaan kendaraan motor dan mobil dengan dua jenis servis, yaitu ganti oli dan servis mesin. Perhitungan jadwal servis menggunakan interval kilometer yang telah ditentukan berdasarkan jenis kendaraan dan kategori penggunaannya. Estimasi biaya hanya berupa perkiraan, bukan harga pasti dari bengkel. Di program ini juga hanya kilometer motor saat servis dilakukan. Data hanya tersimpan selama program dijalankan.

### 6. Rencana Data dan Pengolahan
Data yang dikelola meliputi ID kendaraan, jenis kendaraan, jenis servis, kategori penggunaan, kilometer terakhir servis, jadwal servis berikutnya, dan estimasi biaya. Pengolahan data dilakukan dengan menghitung batas kilometer servis dan estimasi biaya. Algoritma sorting menggunakan metode Bubble Sort untuk mengurutkan kendaraan berdasarkan jadwal servis berikutnya, sedangkan searching menggunakan Linear Search untuk menemukan kendaraan berdasarkan ID.