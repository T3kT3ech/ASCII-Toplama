#include <stdio.h>

int main(void) {
    char a, b;                  // Kullanýcýdan alýnacak karakterler
    int value_a, value_b, toplam;
    char sonuc_karakter;
    char devam;                 // Kullanýcýdan devam etmek isteyip istemediðini almak için

    do {
        // --- BÝRÝNCÝ RAKAM ÝÇÝN GÝRÝÞ VE DOÐRULAMA ---
        while (1) { // Sonsuz döngü (doðru giriþ yapýlana kadar)
            printf("Birinci rakami giriniz (0-9): ");
            scanf(" %c", &a);

            int sonraki_karakter = getchar(); 

            if (a >= '0' && a <= '9' && sonraki_karakter == '\n') {
                break; // Giriþ doðru, döngüden çýk
            } else {
                printf("HATA: Lutfen sadece tek bir rakam (0-9) giriniz!\n");
                if (sonraki_karakter != '\n') {
                    while (getchar() != '\n');
                }
            }
        }
        
        // *** YENÝ EKLENEN KISIM (BÝRÝNCÝ SAYI ÝÇÝN) ***
        // Girilen karakterin ASCII deðerini ve yapýlan hesaplamayý göster
        printf("   ['%c' karakterinin ASCII degeri %d'dir. Sayisal degeri bulmak icin %d - %d ('0'in ASCII degeri) islemi yapiliyor.]\n", a, a, a, '0');


        // --- ÝKÝNCÝ RAKAM ÝÇÝN GÝRÝÞ VE DOÐRULAMA ---
        while (1) { // Sonsuz döngü (doðru giriþ yapýlana kadar)
            printf("Ikinci rakami giriniz (0-9): ");
            scanf(" %c", &b);
            
            int sonraki_karakter = getchar();

            if (b >= '0' && b <= '9' && sonraki_karakter == '\n') {
                break; // Giriþ doðru, döngüden çýk
            } else {
                printf("HATA: Lutfen sadece tek bir rakam (0-9) giriniz!\n");
                if (sonraki_karakter != '\n') {
                    while (getchar() != '\n');
                }
            }
        }
        
        // *** YENÝ EKLENEN KISIM (ÝKÝNCÝ SAYI ÝÇÝN) ***
        // Girilen karakterin ASCII deðerini ve yapýlan hesaplamayý göster
        printf("   ['%c' karakterinin ASCII degeri %d'dir. Sayisal degeri bulmak icin %d - %d ('0'in ASCII degeri) islemi yapiliyor.]\n", b, b, b, '0');


        // --- HESAPLAMA VE SONUÇ ---
        value_a = a - '0';
        value_b = b - '0';
        toplam = value_a + value_b;

        if (toplam > 9) {
            printf("HATA: Toplama sonucu tek haneli olmalidir! \n");
        } else {
            sonuc_karakter = toplam + '0';
            printf("Sonuc: %c\n", sonuc_karakter);
        }

        // --- YENÝ ÝÞLEM ÝÇÝN SOR ---
        printf("\nYeni bir toplama islemi yapmak ister misiniz? (E/H): ");
        scanf(" %c", &devam);
        while(getchar() != '\n');


    } while (devam == 'E' || devam == 'e');

    printf("Program sonlandi. Tesekkurler!\n");

    return 0;
}
