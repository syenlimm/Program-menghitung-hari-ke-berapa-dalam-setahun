#include <stdio.h>

int hari_dalam_bulan[2][13] = {
    {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, // bukan kabisat
    {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}  // kabisat
};

int adalah_kabisat(int tahun) {
    return (tahun % 4 == 0 && tahun % 100 != 0) || (tahun % 400 == 0);
}

int main()
{
    int tanggal, bulan, tahun;
    int hari_ke = 0;

    printf("Masukkan tanggal (dd mm yyyy): ");
    scanf("%d %d %d", &tanggal, &bulan, &tahun);

    if (bulan < 1 || bulan > 12 || tanggal < 1 || tanggal > 31) {
        printf("Tanggal tidak valid!\n");
        return 1;
    }

    int idx = adalah_kabisat(tahun);

    for (int b = 1; b < bulan; b++) {
        hari_ke += hari_dalam_bulan[idx][b];
    }
    hari_ke += tanggal;

    printf("\n%d-%02d-%d adalah hari ke-%d dalam tahun %d\n",
           tanggal, bulan, tahun, hari_ke, tahun);

    return 0;
}