#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 100

struct barang
{
    char nama[50];
    char kategori[50];
    int harga;
    int stok;
};

struct barang data[max];
int pos = 0;

void menu()
{
    printf("1. Tambah\n2. Tampil\n3. Cari\n4. Ubah\n5. Hapus\n6. Beli\n7. Keluar\nSilakan pilih: ");
}

void tampilkan()
{
    if (pos > 0)
    {
        printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
        for (int i = 0; i < pos; i++)
        {
            printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", i + 1, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);
        }
    }
    else
    {
        printf("<-- Tidak ada barang -->\n");
    }
}

void sortingNama()
{
    struct barang temp;
    for (int i = 0; i < pos - 1; i++)
    {
        for (int j = 0; j < pos - 1; j++)
        {
            if (strcmp(data[j].nama, data[j + 1].nama) > 0)
            {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
    for (int i = 0; i < pos; i++)
    {
        printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", i + 1, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);
    }
}

void sortingHarga()
{
    struct barang temp;
    for (int i = 0; i < pos - 1; i++)
    {
        for (int j = 0; j < pos - 1; j++)
        {
            if (data[j].harga > data[j + 1].harga)
            {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
    for (int i = 0; i < pos; i++)
    {
        printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", i + 1, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);
    }
    printf("\n");

    printf("Barang dengan harga terendah: %s\n", data[0].nama);
    printf("Barang dengan harga tertinggi: %s\n", data[pos - 1].nama);
}

void sortingStok()
{
    struct barang temp;
    for (int i = 0; i < pos - 1; i++)
    {
        for (int j = 0; j < pos - 1; j++)
        {
            if (data[j].stok > data[j + 1].stok)
            {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
    for (int i = 0; i < pos; i++)
    {
        printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", i + 1, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);
    }

    printf("\n");
    printf("Barang dengan stok terendah: %s\n", data[0].nama);
    printf("Barang dengan stok tertinggi: %s\n", data[pos - 1].nama);
}

void tampil()
{
    int pilihan;
    char sort;

    if (pos > 0)
    {
        tampilkan();
        printf("\n");

        printf("Ingin menampilkan barang setelah disorting? (y/t): ");
        scanf(" %c", &sort);
        printf("\n");

        if (sort == 'y')
        {
            printf("Sorting berdasarkan\n1. Nama\n2. Harga\n3. Stok\nMasukkan pilihan Anda: ");
            scanf("%d", &pilihan);
            printf("\n");

            switch (pilihan)
            {
            case 1:
                sortingNama();
                break;
            case 2:
                sortingHarga();
                break;
            case 3:
                sortingStok();
                break;
            default:
                printf("Pilihan tidak valid");
                break;
            }
        }
    }
    else
    {
        printf("<-- Tidak ada barang -->\n");
    }
}

void tambah()
{
    int n, ditambahkan = 0;
    char ulangi;

    do
    {
        system("cls");
        tampilkan();
        printf("\n");
        if (pos < max)
        {
            printf("Masukkan jumlah barang: ");
            // AZKA RAMADHAN 2502136
            scanf("%d", &n);
            printf("\n");

            for (int i = 0; i < n; i++)
            {
                printf("Barang ke-%d\n", i + 1);
                printf("Kategori\t: ");
                scanf(" %[^\n]s", data[pos].kategori);
                printf("Nama\t\t: ");
                scanf(" %[^\n]s", data[pos].nama);
                printf("Harga\t\t: ");
                scanf("%d", &data[pos].harga);
                printf("Stok\t\t: ");
                scanf("%d", &data[pos].stok);

                printf("\n");
                pos++;
                ditambahkan = 1;
            }
        }

        if (ditambahkan != 0)
        {
            printf("Barang berhasil ditambahkan!\n");
        }

        printf("Ingin menambahkan barang lagi? (y/t): ");
        scanf(" %c", &ulangi);

    } while (ulangi == 'y');
}

void cari()
{
    int ditemukan = 0;
    int nomor = 1;
    char cari[50];
    char temukan[50];

    if (pos > 0)
    {
        printf("Cari barang menggunakan (nama/kategori): ");
        scanf(" %[^\n]s", cari);
        printf("\n");

        if (strcmp(cari, "nama") == 0)
        {
            printf("Masukkan nama barang: ");
            scanf(" %[^\n]s", temukan);
            printf("\n");
            printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
            for (int i = 0; i < pos; i++)
            {
                if (strcmp(temukan, data[i].nama) == 0)
                {
                    printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", (i * 0) + 1, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);

                    ditemukan = 1;
                }
            }
        }
        else if (strcmp(cari, "kategori") == 0)
        {
            printf("Masukkan kategori barang: ");
            scanf(" %[^\n]s", temukan);
            printf("\n");
            printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
            for (int i = 0; i < pos; i++)
            {
                if (strcmp(temukan, data[i].kategori) == 0)
                {
                    printf("%d\t%s\t   %s\t\tRp%d\t\t%d\n", nomor, data[i].nama, data[i].kategori, data[i].harga, data[i].stok);

                    nomor++;
                    ditemukan = 1;
                }
            }
        }
        else
        {
            printf("<-- Tidak valid -->\n");
            ditemukan = 1;
        }

        if (ditemukan != 1)
        {
            system("cls");
            printf("No.\tNama\t\t   Kategori\tHarga\t\t\tStok\n");
            printf("-\t-\t\t   -\t\t-\t\t\t-\n\n");
            printf("<-- Barang tidak ditemukan -->\n");
        }
    }
    else
    {
        printf("<-- Tidak ada barang -->\n");
    }
}

void ubah()
{
    // char ubah[50];
    int ubah;
    int diubah = 0;

    if (pos > 0)
    {
        tampilkan();
        printf("\n");
        printf("Masukkan nomor barang yang akan diubah: ");
        scanf("%d", &ubah);

        ubah = ubah - 1;
        printf("\n");

        for (int i = 0; i < pos; i++)
        {
            if (ubah == i)
            {
                printf("Ubah menjadi\n");
                printf("Kategori\t: ");
                scanf(" %[^\n]s", data[i].kategori);
                printf("Nama\t\t: ");
                scanf(" %[^\n]s", data[i].nama);
                printf("Harga\t\t: ");
                scanf("%d", &data[i].harga);
                printf("Stok\t\t: ");
                scanf("%d", &data[i].stok);

                diubah = 1;
            }
        }

        if (diubah == 1)
        {
            printf("\n<-- Barang berhasil diubah -->\n");
        }

        if (diubah != 1)
        {
            printf("<-- Barang tidak ditemukan -->\n\n");
        }
    }
    else
    {
        printf("<-- Tidak ada barang -->\n");
    }
}

void hapus()
{
    tampilkan();
    printf("\n");

    char nama[50];
    int dihapus = 0;

    printf("\nMasukkan nama barang yang ingin dihapus: ");
    scanf(" %[^\n]s", nama);

    for (int i = 0; i < pos; i++)
    {
        if (strcmp(data[i].nama, nama) == 0)
        {
            for (int j = i; j < pos; j++)
            {
                data[j] = data[j + 1];
            }
            pos--;

            printf("Barang berhasil dihapus!\n\n");
            dihapus = 1;
        }
    }

    if (dihapus != 1)
    {
        printf("Barang tidak ditemukan!\n\n");
    }
}

int kembalian(int a, int b)
{
    int hasil = a - b;
}

void beli()
{

    tampilkan();
    printf("\n");

    char nama[50];
    int jumlah, total, bayar;
    int dibeli = 0;

    if (pos > 0)
    {
        printf("\nMasukkan nama barang yang ingin dibeli: ");
        scanf(" %[^\n]", nama);

        for (int i = 0; i < pos; i++)
        {
            if (strcmp(data[i].nama, nama) == 0)
            {
                printf("Masukkan jumlah yang ingin dibeli: ");
                scanf("%d", &jumlah);
                printf("\n");

                if (jumlah > data[i].stok)
                {
                    printf("Stok tidak mencukupi!\n");
                    return;
                }

                total = data[i].harga * jumlah;
                printf("Total harga: Rp%d\n", total);
                printf("Masukkan uang bayar: Rp");
                scanf("%d", &bayar);

                if (bayar < total)
                {
                    printf("Uang tidak cukup!\n");
                    return;
                }

                data[i].stok -= jumlah;

                printf("Pembelian berhasil! Kembalian: Rp%d\n", kembalian(bayar, total));

                dibeli = 1;
            }
        }
        if (dibeli != 1)
        {
            printf("Barang tidak ditemukan!\n");
        }
    }

    for (int i = 0; i < pos; i++)
    {
        if (data[i].stok == 0)
        {
            for (int j = i; j < pos; j++)
            {
                data[j] = data[j + 1];
            }
            pos--;
        }
    }
}

int main()
{
    int pilihan;

    do
    {
        system("cls");
        printf("|==========================================|\n");
        printf("|                                          |\n");
        printf("|  SELAMAT DATANG DI TOKO KOMPUTER ZEVANA  |\n");
        printf("|                                          |\n");
        printf("|==========================================|\n\n");
        menu();
        scanf("%d", &pilihan);

        switch (pilihan)
        {
        case 1:
            system("cls");
            tambah();
            break;
        case 2:
            system("cls");
            tampil();
            printf("\n");
            system("PAUSE");
            break;
        case 3:
            system("cls");
            cari();
            printf("\n");
            system("PAUSE");
            break;
        case 4:
            system("cls");
            ubah();
            printf("\n");
            system("PAUSE");
            break;
        case 5:
            system("cls");
            hapus();
            system("PAUSE");
            break;
        case 6:
            system("cls");
            beli();
            printf("\n");
            system("PAUSE");
            break;
        case 7:
            system("cls");
            printf("\n");
            printf("|==================================|\n");
            printf("|                                  |\n");
            printf("| TERIMA KASIH ATAS KUNJUNGAN ANDA |\n");
            printf("|                                  |\n");
            printf("|==================================|\n\n");
            system("PAUSE");
            break;
        default:
            system("cls");
            printf("<-- Pilihan tidak valid -->\n\n");
            system("PAUSE");
            break;
        }

    } while (pilihan != 7);

    return 0;
}