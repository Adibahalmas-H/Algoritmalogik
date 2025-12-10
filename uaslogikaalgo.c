#include <stdio.h>

#define max 50

int nilai[max], i, j;

void input(int n)
{
    for (i = 0; i < n; i++)
    {
        printf("masukan nilai mahasiswa ke-%d (0-100): ", i + 1);
        scanf("%d", &nilai[i]);
        if (nilai[i] < 0 || nilai[i] > 100)
        {
            printf("nilai yang anda masukan salah.\n");
            i--;
        }
    }
}

void shorthing(int n)
{
    printf("\nData sebelum diurutkan : ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", nilai[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (nilai[i] < nilai[j])
            {
                int a = nilai[i];
                nilai[i] = nilai[j];
                nilai[j] = a;
            }
        }
    }

    printf("\nData setalah diurutkan : ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", nilai[i]);
    }
}

void rataratafull(int n)
{
    int jumlah = 0;
    for (i = 0; i < n; i++)
    {
        jumlah += nilai[i];
    }
    float hasilratarata;
    hasilratarata = jumlah / n;
    printf("\nrata - rata dari seluruh nilai adalah %.2f", hasilratarata);
}

void ratarata(int n)
{
    int jumlah = 0;
    for (i = 0; i < n - 1; i++)
    {
        jumlah += nilai[i];
    }
    float hasilratarata;
    hasilratarata = jumlah / n;
    printf("\nrata - rata dari seluruh nilai adalah %.2f", hasilratarata);
}

void hilangsatu(int n)
{
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (nilai[i] < nilai[j])
            {
                int a = nilai[i];
                nilai[i] = nilai[j];
                nilai[j] = a;
            }
        }
    }
    printf("\nData dengan nilai akhir yang hilang : ");
    for (i = 0; i < n - 1; i++)
    {
        printf("%d ", nilai[i]);
    }
}

int main()
{
    int pilihan;
    printf("masukan jumlah siswa yang akan diinputkan (max 50) : ");
    scanf("%d", &pilihan);
    input(pilihan);
    shorthing(pilihan);
    rataratafull(pilihan);
    hilangsatu(pilihan);
    ratarata(pilihan);
    return 0;
}