#include <stdio.h>

// Harun Emin Yalçın
// 2420171034
// https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=XV1hBpNWDL


int main() {

    int dizi[] = {44, 2, 85, 41, 88, 9, 30};
    int elemansayisi = 7;
    int i, x;
    int gecici;
    int aranacaksayi;
    int bulundu = 0;
    int orta, alt, ust;

    
    for (i = 0; i < elemansayisi - 1; i++)
     {
        for (x = i + 1; x < elemansayisi; x++) {
            if (dizi[x] < dizi[i]) {
                gecici = dizi[i];
                dizi[i] = dizi[x];
                dizi[x] = gecici;

            }

        }
    }

    printf ("Aranacak sayıyı giriniz:  ");
    scanf ("%d", &aranacaksayi);


    
    alt = 0;
    ust = elemansayisi - 1;

    while (alt <= ust) 

    {
        orta = (alt + ust) / 2;

        if (dizi[orta] == aranacaksayi) 
        {
            printf("Sayi bulundu. Indis : %d\n", orta);
            bulundu = 1;
            break;
        }

        if (dizi[orta] < aranacaksayi) 
        {
            alt = orta + 1;
        
               }
                else    {
            ust = orta - 1;
        }
    }

    if (bulundu == 0)
     {
        printf("Sayi dizide bulunamadi.\n");
    }

    return 0;
}

