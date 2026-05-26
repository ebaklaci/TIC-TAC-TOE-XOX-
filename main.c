#include <stdio.h>
#include <stdlib.h>

char tahta[3][3]={
{'1','2','3'},
{'4','5','6'},
{'7','8','9'}
};

void tahtayazdir(){
int i,j;
for(i=0;i<3;i++){
for(j=0;j<3;j++){
printf("  %c ",tahta[i][j]);
}
if(i!=2){
printf("\n---|---|---\n");
}
}

}

int kazanmadurumu(){
int i;
for(i=0;i<3;i++){
if(tahta[i][0]==tahta[i][1] &&tahta[i][1]==tahta[i][2]){
printf("\ntebrikler kazandiniz\n");
return 1;
}
if(tahta[0][i]==tahta[1][i] && tahta[1][i]==tahta[2][i]){
printf("\ntebrikler kazandiniz\n");
return 1;
}
}

if(tahta[0][0]==tahta[1][1] && tahta[1][1]==tahta[2][2]){
printf("\ntebrikler kazandiniz\n");
return 1;
}

if(tahta[2][0]==tahta[1][1] &&tahta[1][1]==tahta[0][2]){
printf("\ntebrikler kazandiniz\n");
return 1;
}
return 0;
}



int main()
{

char oyuncu='X';
int secim,sayac=0;
while(1){
tahtayazdir();

printf("\n1-9 arasindan sayi seciniz: ");
scanf("%d",&secim);

if(secim<1 || secim>9){
printf("\nlutfen 1-9 arasindan sayi seciniz\n");
continue;
}

int satir=(secim-1)/3;
int sutun=(secim-1)%3;

if(tahta[satir][sutun]=='X' || tahta[satir][sutun]=='O'){
printf("\n burasi dolu\n");
continue;
}
tahta[satir][sutun]=oyuncu;
sayac++;

if(kazanmadurumu()){
printf("\noyuncu%c kazandi\n",oyuncu);
break;
}

if(sayac==9){
printf("\nberabere\n");
break;
}


if(oyuncu=='X'){
oyuncu='O';
}else{
oyuncu='X';
}
}

    return 0;
}
