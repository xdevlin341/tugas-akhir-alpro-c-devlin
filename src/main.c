#include <stdio.h>

int hitungBatas(int kendaraan, int servis, int penggunaan, int km) {
    int interval[6] = {2000, 3000, 4000, 5000, 7000, 10000};

    if (kendaraan == 1 && servis == 1)
        return km + interval[penggunaan - 1];

    if (kendaraan == 1 && servis == 2)
        return km + interval[penggunaan + 2];

    if (kendaraan == 2 && servis == 1)
        return km + interval[penggunaan + 2];

    return km + interval[penggunaan + 2];
}

void inputData(int id[], int kendaraan[], int servis[],
               int penggunaan[], int km[], int batas[],
               int hargaMin[], int hargaMax[], int i) {

    id[i] = i + 1;

    printf("\nID Kendaraan : %d\n", id[i]);

    do {
        printf("Jenis kendaraan (1. Motor / 2. Mobil): ");
        scanf("%d", &kendaraan[i]);
    } while (kendaraan[i] < 1 || kendaraan[i] > 2);

    do {
        printf("Jenis servis (1. Ganti Oli / 2. Servis Mesin): ");
        scanf("%d", &servis[i]);
    } while (servis[i] < 1 || servis[i] > 2);

    do {
        printf("Penggunaan (1. Jauh / 2. Dekat / 3. Jarang): ");
        scanf("%d", &penggunaan[i]);
    } while (penggunaan[i] < 1 || penggunaan[i] > 3);

    printf("Kilometer terakhir servis : ");
    scanf("%d", &km[i]);

    batas[i] = hitungBatas(
        kendaraan[i], servis[i], penggunaan[i], km[i]
    );

    if (kendaraan[i] == 1 && servis[i] == 1) {
        hargaMin[i] = 75000;
        hargaMax[i] = 150000;
    }
    else if (kendaraan[i] == 1) {
        hargaMin[i] = 300000;
        hargaMax[i] = 1000000;
    }
    else if (servis[i] == 1) {
        hargaMin[i] = 250000;
        hargaMax[i] = 500000;
    }
    else {
        hargaMin[i] = 300000;
        hargaMax[i] = 3500000;
    }

    printf("\nData berhasil dimasukkan!\n");
}

void tampilkanData(int id[], int kendaraan[], int servis[],
                   int penggunaan[], int km[], int batas[],
                   int hargaMin[], int hargaMax[], int jumlah) {

    int i, sisa;

    if (jumlah == 0) {
        printf("\nBelum ada data kendaraan!\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {
        sisa = batas[i] - km[i];

        printf("\n===== DATA KENDARAAN =====\n");
        printf("ID Kendaraan       : %d\n", id[i]);
        printf("Jenis Kendaraan    : %s\n",
               kendaraan[i] == 1 ? "Motor" : "Mobil");
        printf("Jenis Servis       : %s\n",
               servis[i] == 1 ? "Ganti Oli" : "Servis Mesin");

        if (penggunaan[i] == 1)
            printf("Penggunaan         : Perjalanan jauh setiap hari\n");
        else if (penggunaan[i] == 2)
            printf("Penggunaan         : Perjalanan dekat setiap hari\n");
        else
            printf("Penggunaan         : Jarang digunakan\n");

        printf("Kilometer Terakhir : %d km\n", km[i]);
        printf("Jadwal Servis      : %d km\n", batas[i]);
        printf("Sisa Jarak         : %d km\n", sisa);
        printf("Status             : %s\n",
               sisa > 0 ? "MASIH AMAN" : "SEGERA DISERVIS");
        printf("Estimasi Biaya     : Rp%d - Rp%d\n",
               hargaMin[i], hargaMax[i]);
    }
}

int cariData(int id[], int jumlah) {
    int cari, i;

    if (jumlah == 0) {
        printf("\nBelum ada data kendaraan!\n");
        return -1;
    }

    printf("\nMasukkan ID kendaraan : ");
    scanf("%d", &cari);

    for (i = 0; i < jumlah; i++) {
        if (id[i] == cari)
            return i;
    }

    return -1;
}

void sortingData(int id[], int kendaraan[], int servis[],
                 int penggunaan[], int km[], int batas[],
                 int hargaMin[], int hargaMax[], int jumlah) {

    int i, j, temp;

    for (i = 0; i < jumlah - 1; i++) {
        for (j = 0; j < jumlah - i - 1; j++) {

            if (batas[j] > batas[j + 1]) {

                temp = id[j];
                id[j] = id[j + 1];
                id[j + 1] = temp;

                temp = batas[j];
                batas[j] = batas[j + 1];
                batas[j + 1] = temp;

                temp = kendaraan[j];
                kendaraan[j] = kendaraan[j + 1];
                kendaraan[j + 1] = temp;

                temp = servis[j];
                servis[j] = servis[j + 1];
                servis[j + 1] = temp;

                temp = penggunaan[j];
                penggunaan[j] = penggunaan[j + 1];
                penggunaan[j + 1] = temp;

                temp = km[j];
                km[j] = km[j + 1];
                km[j + 1] = temp;

                temp = hargaMin[j];
                hargaMin[j] = hargaMin[j + 1];
                hargaMin[j + 1] = temp;

                temp = hargaMax[j];
                hargaMax[j] = hargaMax[j + 1];
                hargaMax[j + 1] = temp;
            }
        }
    }

    printf("\nData berhasil diurutkan!\n");
}

int main() {
    int id[100], kendaraan[100], servis[100];
    int penggunaan[100], km[100], batas[100];
    int hargaMin[100], hargaMax[100];

    int jumlah = 0, pilihan, hasil;

    while (1) {
        printf("\n===== SISTEM PENGINGAT SERVIS KENDARAAN =====\n");
        printf("1. Masukkan Data Kendaraan\n");
        printf("2. Tampilkan Semua Data\n");
        printf("3. Urutkan Data Kendaraan\n");
        printf("4. Cari Data Kendaraan\n");
        printf("5. Keluar\n");
        printf("Pilih menu : ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            if (jumlah < 100) {
                inputData(id, kendaraan, servis, penggunaan,
                          km, batas, hargaMin, hargaMax, jumlah);

                jumlah++;

                tampilkanData(id, kendaraan, servis, penggunaan,
                              km, batas, hargaMin, hargaMax, jumlah);
            }
            else {
                printf("\nKapasitas data penuh!\n");
            }
        }
        else if (pilihan == 2) {
            tampilkanData(id, kendaraan, servis, penggunaan,
                          km, batas, hargaMin, hargaMax, jumlah);
        }
        else if (pilihan == 3) {
            if (jumlah == 0)
                printf("\nBelum ada data untuk diurutkan!\n");
            else
                sortingData(id, kendaraan, servis, penggunaan,
                            km, batas, hargaMin, hargaMax, jumlah);
        }
        else if (pilihan == 4) {
            hasil = cariData(id, jumlah);

            if (hasil != -1) {
                printf("\nData kendaraan ditemukan!\n");

                tampilkanData(&id[hasil], &kendaraan[hasil],
                              &servis[hasil], &penggunaan[hasil],
                              &km[hasil], &batas[hasil],
                              &hargaMin[hasil], &hargaMax[hasil], 1);
            }
            else if (jumlah > 0) {
                printf("\nData kendaraan tidak ditemukan!\n");
            }
        }
        else if (pilihan == 5) {
            printf("\nTerima kasih telah menggunakan program!\n");
            break;
        }
        else {
            printf("\nPilihan tidak valid!\n");
        }
    }

    return 0;
}