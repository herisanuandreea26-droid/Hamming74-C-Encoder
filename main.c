#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"");
    char date[10];
    int d[4],cod[7];
    printf("=== Codificator Hamming (7,4) - V2 ===\n");
    printf("Introduceți cei 4 biți de date (0 și 1): ");
    scanf("%9s",date);
    for(int i=0;i<4;i++){
        d[i]=date[i];
    }
    cod[2]=d[0];
    cod[4]=d[1];
    cod[5]=d[2];
    cod[6]=d[3];
    cod[0]=cod[2]^cod[4]^cod[6];
    cod[1]=cod[2]^cod[5]^cod[6];
    cod[3]=cod[4]^cod[5]^cod[6];
    printf("Cuvântul codificat Hamming (7 biți): ");
    for(int i=0;i<7;i++){
        printf("%d",cod[i]);
    }
    printf("\n");
    return 0;
}
