#include <stdio.h>

int main() {
    printf("digite sua sexualidade abaixo, F para feminino e M para masculino");
    char sexo = getche()

    if (sexo=="M") {
        printf('MASCULINO');
    }
    else{
        printf("FEMININO");
    }
// FORMA COM O SWITCH CASE
    swhitch(sexo) {
        case "M": printf("Masculino");
        break;
        case "F": printf("Feminino");
        break;
        default: printf("tu vira macho rapaz que negocio de indefinido vira homi feladumaegua");
    }


}
