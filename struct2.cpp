#include <stdio.h>

struct Mahasiswa
{
    char nama[100];
    char nim[100];
    double nilai;
};

void display(struct Mahasiswa mhs)
{
    printf("Nama: %s\n", mhs.nama);
    printf("NIM: %s\n", mhs.nim);
    printf("Nilai: %lf\n", mhs.nilai);
}

int main()
{
    // struct
    struct Mahasiswa kampus_a[100], kampus_b[100];

    printf("Input Nama: ");
    scanf("%[^\n]", kampus_a[0].nama);
    getchar();

    printf("Input NIM: ");
    scanf("%[^\n]", kampus_a[0].nim);
    getchar();

    printf("Input Nilai: ");
    scanf("%lf", &kampus_a[0].nilai);

    display(kampus_a[0]);

    return 0;
}
