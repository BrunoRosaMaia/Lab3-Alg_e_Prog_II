#include <stdio.h>

float calcularValorS(int n){

    float S = 1.0 + (1.0/2.0) + (1.0/3.0) + (1.0/4.0) + (1.0/5.0) + (1.0/n);

    return S;
}

int main(){
    int valor;
    float s;

    printf("Digite um valor inteiro N: ");
    scanf("%d", &valor);

    s = calcularValorS(valor);

    printf("O valor de S é %f\n.", s);

    return 0;
}