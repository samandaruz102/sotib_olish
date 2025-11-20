#include <stdio.h>

int main()
{
    char nomlar[10][20] = {"Non", "Sut", "Yog", "Shakar", "Guruch", "Mosh", "Kartoshka", "Piyoz", "Pamidor", "Bodring"};
    int narxlar[10] = {3000, 9000, 22000, 10000, 2100, 18000, 6000, 4000, 15000, 13000};

    int savat_nomi[50];
    int savat_soni[50]; 
    int savat_hajmi = 0;

    int tanlov, soni;

    printf("Sotuvchi: Assalomu alaykum! Mahsulotlar ro'yxati:\n");
    printf(" 1)  Non -       3000  so'm\n");
    printf(" 2)  Sut -       9000  so'm\n");
    printf(" 3)  Yog -       22000 so'm\n");
    printf(" 4)  Shakar -    10000 so'm\n");
    printf(" 5)  Guruch -    21000 so'm\n");
    printf(" 6)  Mosh -      18000 so'm\n");
    printf(" 7)  Kartoshka - 6000  so'm\n");
    printf(" 8)  Piyoz -     4000  so'm\n");
    printf(" 9)  Pamidor -   15000 so'm\n");
    printf("10)  Bodring -   13000 so'm\n");
    printf("0)  Xaridni yakunlash\n\n");
    

    while (1)
    {
        printf("Sotuvchi: Qaysi mahsulotni olasiz (0-10)? ");
        scanf("%d", &tanlov);

        if (tanlov == 0)
        {
            printf("Sotuvchi: Xaridingiz yakunlandi.\n");
            break;
        }

        if (tanlov < 0 || tanlov > 10)
        {
            printf("Bunday mahsulot bizda yo'q!\n");
            continue;
        }

        printf("Sotuvchi: Nechta olasiz? ");
        scanf("%d", &soni);

        savat_nomi[savat_hajmi] = tanlov - 1;  
        savat_soni[savat_hajmi] = soni;
        savat_hajmi++;

        printf("Savatga qo'shildi!\n\n");
    }
    printf("\n=== Chek ===\n");
    int jami = 0;

    for (int i = 0; i < savat_hajmi; i++)
    {
        int idx = savat_nomi[i];
        int miqdor = savat_soni[i];
        int narx = narxlar[idx] * miqdor;

        jami += narx;

        printf("%s x %d = %d so'm\n", nomlar[idx], miqdor, narx);
    }
    
    printf("Umumiy summa: %d so'm\n\n", jami);
    int chegirma;
    if(jami>100000)
    {
    printf("Sizning xaridingiz 100000 somdan oshganligi uchun 10%, chegirma\n");
    chegirma=jami*0.9;
    printf("Chegirmadan kiyingi narxi %d", chegirma );
    }
    printf("\nSotuvchi: Xaridingiz uchun rahmat! Yana keling.\n");

    return 0;
}
