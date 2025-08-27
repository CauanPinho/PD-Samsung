#include <stdio.h>
#include <locale.h>
int idade;

int main() {
    setlocale(LC_ALL,"PORTUGUESE");
    printf("Digita tua idade peste");
    scanf("%d",&idade);
    switch(idade)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17: printf("vc é de menor sai praga");
        break;
        default: printf("vc é de maior");
    }
}
