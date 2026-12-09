# Rancangan Program: Sistem Pengingat Servis Kendaraan

## 1. Rancangan Flowchart

Flowchart menggambarkan alur kerja program Sistem Pengingat Servis Kendaraan, mulai dari menu utama hingga pengguna memilih untuk keluar dari program.

[Flowchart](./image/image.png)

## 2. Rancangan Data

Program ini menyimpan data kendaraan dengan menggunakan beberapa array, yang memiliki kapasitas maksimum 100 data. Variabel pencacah `jumlah` digunakan untuk menghitung banyaknya data kendaraan yang telah dimasukkan, dengan nilai awal 0.

```c
int id[100];
int kendaraan[100];
int servis[100];
int penggunaan[100];
int km[100];
int batas[100];
int hargaMin[100];
int hargaMax[100];

int jumlah = 0;
```

**Keterangan variabel:**

| Variabel | Keterangan |
|---|---|
| `id` | ID unik setiap kendaraan |
| `kendaraan` | Jenis kendaraan (Motor atau Mobil) |
| `servis` | Jenis servis (Ganti Oli atau Servis Mesin) |
| `penggunaan` | Kategori penggunaan kendaraan |
| `km` | Kilometer terakhir kendaraan melakukan servis |
| `batas` | Perkiraan kilometer untuk servis berikutnya |
| `hargaMin` | Estimasi biaya servis minimum |
| `hargaMax` | Estimasi biaya servis maksimum |
| `jumlah` | Jumlah data kendaraan yang telah dimasukkan |

### Interval Servis

Program menggunakan array `interval` untuk menyimpan jarak kilometer servis berdasarkan kategori yang telah ditentukan.

```c
int interval[6] = {2000, 3000, 4000, 5000, 7000, 10000};
```

Jadwal servis berikutnya dihitung berdasarkan kilometer terakhir ditambah interval servis yang diperoleh dari jenis kendaraan, jenis servis, dan kategori penggunaan.

### Estimasi Biaya Servis

Estimasi biaya ditentukan berdasarkan kombinasi jenis kendaraan dan jenis servis.

| Kendaraan | Jenis Servis | Estimasi Biaya |
|---|---|---|
| Motor | Ganti Oli | Rp75.000–Rp150.000 |
| Motor | Servis Mesin | Rp300.000–Rp1.000.000 |
| Mobil | Ganti Oli | Rp250.000–Rp500.000 |
| Mobil | Servis Mesin | Rp300.000–Rp3.500.000 |

## 3. Daftar Fungsi

Program memiliki lima fungsi yang digunakan untuk menjalankan proses utama program.

| Fungsi | Keterangan |
|---|---|
| `hitungBatas()` | Menghitung perkiraan jadwal servis berikutnya berdasarkan data kendaraan dan interval servis. |
| `inputData()` | Memasukkan data kendaraan dan menentukan estimasi biaya servis. |
| `tampilkanData()` | Menampilkan informasi kendaraan, jadwal servis, sisa jarak, status servis, dan estimasi biaya. |
| `cariData()` | Mencari data kendaraan berdasarkan ID menggunakan algoritma Linear Search. |
| `sortingData()` | Mengurutkan data kendaraan berdasarkan jadwal servis berikutnya menggunakan algoritma Bubble Sort. |

Fungsi `main()` berfungsi sebagai pengendali utama program yang menampilkan menu, menerima pilihan pengguna, dan memanggil fungsi sesuai pilihan tersebut.

## 4. Kode Non Final
```c
#include <stdio.h>

void menuKendaraan() {
    printf("\n===== PILIH KENDARAAN =====\n");
    printf("1. Motor\n");
    printf("2. Mobil\n");
    printf("Pilih kendaraan: ");
}

void menuPenggunaan() {
    printf("\n===== POLA PENGGUNAAN KENDARAAN =====\n");
    printf("1. Setiap hari, perjalanan jauh\n");
    printf("2. Setiap hari, perjalanan dekat\n");
    printf("3. Jarang digunakan\n");
    printf("Pilih pola penggunaan: ");
}

int hitungServis(int kendaraan, int penggunaan) {
    int servis[2][3] = {
        {1, 2, 3},  // Motor
        {3, 6, 6}   // Mobil
    };

    return servis[kendaraan][penggunaan];
}

void tampilkanHasil(int kendaraan, int penggunaan, int interval) {

    printf("\n===== HASIL REKOMENDASI SERVIS =====\n");

    if (kendaraan == 0) {
        printf("Jenis kendaraan : Motor\n");
    } else {
        printf("Jenis kendaraan : Mobil\n");
    }

    if (penggunaan == 0) {
        printf("Penggunaan      : Setiap hari, perjalanan jauh\n");
    } else if (penggunaan == 1) {
        printf("Penggunaan      : Setiap hari, perjalanan dekat\n");
    } else {
        printf("Penggunaan      : Jarang digunakan\n");
    }

    printf("Interval servis : Setiap %d bulan\n", interval);
}

int main() {

    int kendaraan, penggunaan, interval;
    int ulang;

    do {

        menuKendaraan();
        scanf("%d", &kendaraan);

        while (kendaraan < 1 || kendaraan > 2) {
            printf("Pilihan tidak valid! Pilih 1 atau 2: ");
            scanf("%d", &kendaraan);
        }

        kendaraan = kendaraan - 1;

        menuPenggunaan();
        scanf("%d", &penggunaan);

        while (penggunaan < 1 || penggunaan > 3) {
            printf("Pilihan tidak valid! Pilih 1 sampai 3: ");
            scanf("%d", &penggunaan);
        }

        penggunaan = penggunaan - 1;

        interval = hitungServis(kendaraan, penggunaan);

        tampilkanHasil(kendaraan, penggunaan, interval);

        printf("\nApakah ingin menghitung kendaraan lain?\n");
        printf("1. Ya\n");
        printf("2. Tidak\n");
        printf("Pilihan: ");
        scanf("%d", &ulang);

        while (ulang < 1 || ulang > 2) {
            printf("Pilihan tidak valid! Pilih 1 atau 2: ");
            scanf("%d", &ulang);
        }

    } while (ulang == 1);

    printf("\nTerima kasih telah menggunakan program ini!\n");

    return 0;
}

```

## 5. Rancangan Algoritma

### A. Linear Search

Linear Search digunakan untuk mencari data kendaraan berdasarkan ID. Proses pencarian dilakukan dengan membandingkan ID yang dimasukkan pengguna dengan setiap ID yang tersimpan dalam array. Jika ditemukan kecocokan, program mengembalikan indeks data kendaraan tersebut. Jika tidak ditemukan, program mengembalikan nilai `-1`.

### B. Bubble Sort

Bubble Sort digunakan untuk mengurutkan data kendaraan berdasarkan jadwal servis berikutnya (`batas`) dari kilometer terkecil ke terbesar. Proses pengurutan dilakukan dengan membandingkan dua data yang berdekatan. Jika urutannya tidak sesuai, data akan ditukar menggunakan variabel sementara (`temp`). Penukaran dilakukan pada seluruh array agar informasi setiap kendaraan tetap sesuai.

## 6. Rancangan Menu Program

Program menyediakan lima pilihan menu utama:

1. **Masukkan Data Kendaraan** – Memasukkan informasi kendaraan dan menghitung perkiraan jadwal servis berikutnya.
2. **Tampilkan Semua Data** – Menampilkan seluruh data kendaraan yang telah tersimpan.
3. **Urutkan Data Kendaraan** – Mengurutkan kendaraan berdasarkan jadwal servis berikutnya.
4. **Cari Data Kendaraan** – Mencari informasi kendaraan berdasarkan ID.
5. **Keluar** – Mengakhiri program.

Menu akan ditampilkan secara berulang selama program berjalan sampai pengguna memilih menu keluar.

## 7. Kendala dan Upaya Perbaikan

Salah satu kendala dalam pengembangan program adalah menentukan jadwal servis berdasarkan beberapa kondisi, yaitu jenis kendaraan, jenis servis, dan kategori penggunaan. Untuk mengatasinya, dibuat fungsi `hitungBatas()` agar proses perhitungan jadwal servis dapat dilakukan secara terpisah.

Kendala lainnya terdapat pada proses pengurutan data karena informasi kendaraan disimpan dalam beberapa array satu dimensi. Oleh karena itu, setiap array harus ditukar berdasarkan indeks yang sama agar seluruh informasi kendaraan tetap sesuai setelah proses pengurutan dilakukan.
