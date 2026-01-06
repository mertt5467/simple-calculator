#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <unistd.h>

float topla(float a, float b);
float cikarma(float a, float b);
float carpma(float a, float b);
float bolme(float a, float b);
float mod(int a, int b);
void addHistory(float result);
void showHistory();
float history[5] = {0, 0, 0, 0, 0};

int main()
{
    float a, b;
    float result = 0;
    int choose;

    while (true)
    {
        system("clear");
        printf("----- ISLEMLER -----\n");
        printf("1 - Toplama\n");
        printf("2 - Cikarma\n");
        printf("3 - Carpma\n");
        printf("4 - Bolme\n");
        printf("5 - Mod\n");
        printf("6 - Gecmisi goruntule\n");
        printf("0 - Cikis\n");
        printf("Yapacaginiz islemi seciniz: ");
        scanf("%d", &choose);
        if (choose > 6 || choose < 0)
        {
            printf("Gecersiz parametre.\n");
            sleep(1);
            continue;
        }
        else if (choose == 0)
        {
            return 0;
        }
        else if (choose == 6)
        {
            showHistory();
            continue;
        }
        else
        {
            system("clear");
            printf("Birinci sayiyi giriniz: ");
            scanf("%f", &a);
            printf("Ikinci sayiyi giriniz: ");
            scanf("%f", &b);

            switch (choose)
            {
            case 1:
                result = topla(a, b);
                printf("Sonuc: %.2f\n", result);
                break;

            case 2:
                result = cikarma(a, b);
                printf("Sonuc: %.2f\n", result);
                break;

            case 3:
                result = carpma(a, b);
                printf("Sonuc: %.2f\n", result);
                break;

            case 4:
                if (b == 0)
                {
                    printf("Bir sayi 0'a bolunemez.\n");
                    sleep(2);
                    continue;
                }
                else
                {
                    result = bolme(a, b);
                    printf("Sonuc: %.2f\n", result);
                }

                break;
            case 5:
                result = mod(a, b);
                printf("Sonuc: %.2f\n", result);
                break;

            default:
                printf("Bilinmeyen hata.\n");
                sleep(2);
                continue;
            }
            addHistory(result);
            char secim;
            printf("Yeni islem? [Y/n]\n");
            scanf(" %c", &secim);
            if (secim == 'y' || secim == 'Y')
            {
                continue;
            }
            else
            {
                return 0;
            }
        }
    }
    return 0;
}

void addHistory(float result)
{
    for (int i = 4; i > 0; i--)
    {
        history[i] = history[i - 1];
    }
    history[0] = result;
}

void showHistory()
{
    system("clear");
    for (int i = 0; i < 5; i++)
    {
        if (i == 0)
        {
            printf("En son: %.2f\n", history[i]);
        }
        else
        {
            printf("%.2f\n", history[i]);
        }
    }
    char temp;
    while((getchar()) != '\n');
    printf("Devam etmek icin enter'i tuslayiniz.\n");
    getchar();
}
float mod(int a, int b)
{
    return a % b;
}
float cikarma(float a, float b)
{
    return a - b;
}

float carpma(float a, float b)
{
    return a * b;
}

float bolme(float a, float b)
{
    return a / b;
}

float topla(float a, float b)
{
    return a + b;
}