#include <stdio.h>

void menuKendaraan() {
    printf("\n===== PILIH KENDARAAN =====\n");
    printf("1. Motor\n");
    printf("2. Mobil\n");
    printf("Pilih kendaraan: ");
}

void menuServis() {
    printf("\n===== PILIH JENIS SERVIS =====\n");
    printf("1. Ganti Oli\n");
    printf("2. Servis Mesin\n");
    printf("Pilih jenis servis: ");
}

void menuPenggunaan() {
    printf("\n===== POLA PENGGUNAAN KENDARAAN =====\n");
    printf("1. Setiap hari, perjalanan jauh\n");
    printf("2. Setiap hari, perjalanan dekat\n");
    printf("3. Jarang digunakan\n");
    printf("Pilih pola penggunaan: ");
}

int hitungBatas(int kendaraan, int jenisServis, int penggunaan) {

    int batas[2][2][3] = {
        {
            {1500, 2000, 1800},  // Motor: Ganti Oli
            {3000, 4000, 3500}   // Motor: Servis Mesin
        },
        {
            {4000, 5000, 4500},  // Mobil: Ganti Oli
            {8000, 10000, 9000} // Mobil: Servis Mesin
        }
    };

    return batas[kendaraan][jenisServis][penggunaan];
}

int main() {

    int kendaraan, jenisServis, penggunaan;
    int km, batas, ulang;
    int hargaMin[2][2] = {
        {70000, 100000},
        {250000, 300000}
    };

    int hargaMax[2][2] = {
        {100000, 250000},
        {500000, 800000}
    };

    do {

        menuKendaraan();
        scanf("%d", &kendaraan);

        while (kendaraan < 1 || kendaraan > 2) {
            printf("Pilihan tidak valid! Pilih 1 atau 2: ");
            scanf("%d", &kendaraan);
        }

        kendaraan = kendaraan - 1;

        menuServis();
        scanf("%d", &jenisServis);

        while (jenisServis < 1 || jenisServis > 2) {
            printf("Pilihan tidak valid! Pilih 1 atau 2: ");
            scanf("%d", &jenisServis);
        }

        jenisServis = jenisServis - 1;

        menuPenggunaan();
        scanf("%d", &penggunaan);

        while (penggunaan < 1 || penggunaan > 3) {
            printf("Pilihan tidak valid! Pilih 1 sampai 3: ");
            scanf("%d", &penggunaan);
        }

        penggunaan = penggunaan - 1;

        printf("\nMasukkan kilometer sejak servis terakhir: ");
        scanf("%d", &km);

        while (km < 0) {
            printf("Kilometer tidak boleh negatif! Masukkan kembali: ");
            scanf("%d", &km);
        }

        batas = hitungBatas(kendaraan, jenisServis, penggunaan);

        printf("\n===== HASIL PEMERIKSAAN KENDARAAN =====\n");

        if (kendaraan == 0) {
            printf("Kendaraan       : Motor\n");
        } else {
            printf("Kendaraan       : Mobil\n");
        }

        if (jenisServis == 0) {
            printf("Jenis servis    : Ganti Oli\n");
        } else {
            printf("Jenis servis    : Servis Mesin\n");
        }

        if (penggunaan == 0) {
            printf("Penggunaan      : Perjalanan jauh\n");
        } else if (penggunaan == 1) {
            printf("Penggunaan      : Perjalanan dekat\n");
        } else {
            printf("Penggunaan      : Jarang digunakan\n");
        }

        printf("Jarak tempuh    : %d km\n", km);
        printf("Batas servis    : %d km\n", batas);

        if (km >= batas) {
            printf("Sisa kilometer  : 0 km\n");
            printf("Status          : SEGERA DISERVIS!\n");
        } else {
            printf("Sisa kilometer  : %d km\n", batas - km);
            printf("Status          : MASIH AMAN\n");
        }

        printf("Estimasi biaya  : Rp%d - Rp%d\n",
               hargaMin[kendaraan][jenisServis],
               hargaMax[kendaraan][jenisServis]);

        printf("\nApakah ingin memeriksa kendaraan lain?\n");
        printf("1. Ya\n");
        printf("2. Tidak\n");
        printf("Pilihan: ");
        scanf("%d", &ulang);

        while (ulang < 1 || ulang > 2) {
            printf("Pilihan tidak valid! Pilih 1 atau 2: ");
            scanf("%d", &ulang);
        }

    } while (ulang == 1);

    printf("\nTerima kasih telah menggunakan program!\n");

    return 0;
}
