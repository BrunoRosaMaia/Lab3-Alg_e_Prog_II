#include <stdio.h>
#include <stdbool.h>

bool verificarValor(int num){
    if(num % 2 == 0){
        return true;
    }
    else if(num % 2 != 0){
        return false;
    }
}

int main(){
    int valor;

    printf("Digite um valor inteiro: ");
    scanf("%d", &valor);

    bool verifica = verificarValor(valor);

    if(verifica){
        printf("O valor é par.\n");
    }
    else{
        printf("O valor é ímpar.\n");
    }

    return 0;
}