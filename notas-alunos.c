#include<stdio.h>

int main(){

float notas1[2][2];
notas1[0][0] = 8.5;
notas1[0][1] = 7.0;
notas1[1][0] = 6.8;
notas1[1][1] = 5.9;

float notas2[2][2];
notas2[0][0] = 7.6;
notas2[0][1] = 6.4;
notas2[1][0] = 5.1;
notas2[1][1] = 8.5;

float media[2][2];
media [0][0] = (notas1[0][0] + notas2[0][0])/2;
media [0][1] = (notas1[0][1] + notas2[0][1])/2;
media [1][0] = (notas1[1][0] + notas2[1][0])/2;
media [1][1] = (notas1[1][1] + notas2[1][1])/2;

printf("_ _ _Notas do 1 Bimestre_ _ _\n");
printf("Media 1: %.1f\n", media[0][0]);
printf("_ _ _ _ _ _ _ _ _ _ _ _ _ _ _\n");
printf("Media 2: %.1f\n", media[0][1]);
printf("_ _ _ _ _ _ _ _ _ _ _ _ _ _ _\n");
printf("Media 3: %.1f\n", media[1][0]);
printf("_ _ _ _ _ _ _ _ _ _ _ _ _ _ _\n");
printf("Media 4: %.1f\n", media[1][1]);
printf("_ _ _ _ _ _ _ _ _ _ _ _ _ _ _\n");
return 0;
}