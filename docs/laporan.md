# LAPORAN PROJECT
# SISTEM PENGINGAT SERVIS KENDARAAN

## 1. Analisis Masalah

Kendaraan pribadi membutuhkan perawatan secara berkala agar kondisi dan kinerjanya tetap terjaga. Salah satu bentuk perawatan tersebut adalah mengganti oli dan melakukan servis mesin.

Namun, pemilik kendaraan terkadang lupa kapan terakhir kali melakukan servis. Hal ini dapat menyebabkan keterlambatan perawatan karena tidak adanya pencatatan yang teratur mengenai informasi servis kendaraan.

Permasalahan tersebut menjadi dasar pembuatan program Sistem Pengingat Servis Kendaraan. Program ini ditujukan untuk membantu pemilik kendaraan pribadi, baik sepeda motor maupun mobil, dalam mencatat informasi servis dan memperkirakan batas servis berikutnya.

## 2. Bukti Empathize

Permasalahan ini diangkat berdasarkan pengalaman dan pengamatan terhadap penggunaan kendaraan pribadi di lingkungan keluarga.Dimana orang tua saya, pernah lupa kapan terakhir kali servis kendaraan.

Pengamatan tersebut menjadi dasar untuk menentukan kebutuhan program, yaitu pencatatan kendaraan, perhitungan batas servis, pencarian data, dan pengurutan data kendaraan.

## 3. Solusi dan Batasan

Solusi yang ditawarkan adalah membuat program Sistem Pengingat Servis Kendaraan menggunakan bahasa pemrograman C. Program dijalankan melalui terminal dan menyediakan beberapa fitur untuk membantu pengelolaan informasi servis kendaraan.

Fitur yang tersedia dalam program meliputi:

| No. | Fitur | Kegunaan |
|---|---|---|
| 1 | Masukkan Data Kendaraan | Memasukkan informasi kendaraan dan servis terakhir. |
| 2 | Tampilkan Semua Data | Menampilkan seluruh data kendaraan yang telah dimasukkan. |
| 3 | Urutkan Data Kendaraan | Mengurutkan kendaraan berdasarkan batas servis berikutnya. |
| 4 | Cari Data Kendaraan | Mencari informasi kendaraan berdasarkan ID. |
| 5 | Keluar | Mengakhiri program. |

Program memiliki beberapa batasan, yaitu jenis kendaraan hanya motor dan mobil, jenis servis hanya ganti oli dan servis mesin, serta pola penggunaan dibagi menjadi perjalanan jauh setiap hari, perjalanan dekat setiap hari, dan jarang digunakan.

Perhitungan interval servis menggunakan nilai yang telah ditentukan di dalam program. Estimasi biaya juga merupakan perkiraan, bukan harga pasti dari bengkel.

## 4. Rancangan Data dan Pembagian Fungsi

Program menggunakan array dengan kapasitas maksimal 100 data kendaraan. Setiap indeks pada array mewakili satu data kendaraan yang sama.

Berikut variabel dan array yang digunakan:

| Variabel | Kegunaan |
|---|---|
| `id[]` | Menyimpan ID kendaraan. |
| `kendaraan[]` | Menyimpan jenis kendaraan. |
| `servis[]` | Menyimpan jenis servis. |
| `penggunaan[]` | Menyimpan pola penggunaan kendaraan. |
| `km[]` | Menyimpan kilometer terakhir servis. |
| `batas[]` | Menyimpan perkiraan batas servis berikutnya. |
| `hargaMin[]` | Menyimpan estimasi biaya minimum. |
| `hargaMax[]` | Menyimpan estimasi biaya maksimum. |
| `jumlah` | Menghitung jumlah data kendaraan. |

Untuk membagi proses program, digunakan lima fungsi buatan sendiri dan satu fungsi utama. Pembagian fungsi tersebut adalah:

| Fungsi | Kegunaan |
|---|---|
| `hitungBatas()` | Menghitung perkiraan batas servis berikutnya berdasarkan jenis kendaraan, jenis servis, pola penggunaan, dan kilometer terakhir. |
| `inputData()` | Memasukkan data kendaraan serta menentukan estimasi biaya servis. |
| `tampilkanData()` | Menampilkan informasi kendaraan yang telah dimasukkan. |
| `cariData()` | Mencari data kendaraan berdasarkan ID. |
| `sortingData()` | Mengurutkan data kendaraan berdasarkan batas servis. |
| `main()` | Mengatur menu utama dan jalannya program. |

## 5. Pemilihan Algoritma Sorting dan Searching

Dalam program ini digunakan dua algoritma, yaitu Bubble Sort dan Linear Search.

Bubble Sort digunakan untuk mengurutkan data kendaraan berdasarkan batas servis berikutnya secara menaik. Prosesnya dilakukan dengan membandingkan dua data yang berdekatan. Apabila urutannya tidak sesuai, kedua data akan ditukar. Proses tersebut dilakukan berulang sampai data terurut.

Ketika pertukaran dilakukan, seluruh array yang berhubungan dengan data kendaraan juga ikut ditukar agar informasi setiap kendaraan tidak tertukar.

Sementara itu, Linear Search digunakan untuk mencari data kendaraan berdasarkan ID. Proses pencarian dilakukan dengan memeriksa ID satu per satu dari awal hingga data ditemukan atau seluruh data selesai diperiksa.

Kedua algoritma tersebut dipilih karena proses penerapannya cukup sederhana dan sesuai dengan materi pemrograman yang digunakan dalam project ini.

## 6. Hasil Pengujian

Hasil pengujian program secara lengkap dapat dilihat pada [tabel pengujian](./pengujian.md).

## 7. Kesimpulan dan Pengembangan

Program menyediakan fitur untuk memasukkan data kendaraan, menampilkan informasi servis, menghitung perkiraan batas servis berikutnya, mengurutkan data menggunakan Bubble Sort, serta mencari data menggunakan Linear Search.

Meskipun demikian, program masih memiliki beberapa keterbatasan. Pengembangan selanjutnya dapat dilakukan dengan menambahkan, fitur pengubahan dan penghapusan data, pengingat berdasarkan tanggal, serta perhitungan jadwal servis yang lebih fleksibel sesuai rekomendasi pabrikan kendaraan.
