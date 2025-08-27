/* CASO ( VARIAVEL)
    OP플O 1: // CODIGO QUEBRA
    OP플O : //QUEBRA CODIGO
    OP플O .
    OP플O .
    OP플O .
    OP플O N : //CODIGO QUEBRA
    SEN홒 :// CODIGO
    FIM*/

#include <stdio.h>
int main(){
    int x;
    printf("digite um numero qualquer");
    scanf("%d",&x);
    switch (x){//caso x seja igual a .... ai vc segue
        case 1: printf("Vc digitou 1"); break;//sempre colocar caso, valor que vc quer, comando e no final quebra
        case 2: printf("Vc digitou 2"); break;
        case 3: printf("Vc digitou 3"); break;
        default: printf("vc n digitou foi nada");

    }

}
