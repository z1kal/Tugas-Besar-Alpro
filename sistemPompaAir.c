#include <stdio.h>
#include <windows.h>

int toren = 1000;
int isiToren = 100; // sensor
boolean ngisi = 0;

void main()
{
    int setengah = toren / 2;
    int batasBawah = toren / 100 * 25;
    while (1)
    {
        system("cls");
        FILE *isi;
        isi = fopen("isiToren.txt", "w");
        fprintf(isi, "%d", isiToren);
        fclose(isi);
        printf("%d", isiToren);
        isiToren -= 3;
        if (ngisi)
        {
            isiToren += 5;
            printf(" | +");
            if (isiToren >= toren)
            {
                ngisi = 0;
            }
        }

        if (isiToren <= batasBawah)
        {
            if (ngisi == 0)
            {
                ngisi = 1;
            }
        }
        else if (isiToren <= setengah)
        {
            printf(" | 1/2");
        }
        printf(" | - |\n");
        Sleep(250);
    }
}