#include <stdio.h>

float calcularPesoIdeal(float altura, char sexo){
    float pesoIdeal;

    if(sexo == 'M'){
        pesoIdeal = 72.7 * altura - 58;
    }
    else if(sexo == 'F'){
        pesoIdeal = 62.1 * altura - 44.7;
    }
    else{
        printf("Entrada inválida.\n");
    }

    return pesoIdeal;
}

int main(){
    char sexo;
    float altura, pesoIdeal;

    printf("Qual é o seu sexo (M/F): ");
    scanf("%c", &sexo);

    printf("Qual é a sua altura (em metros): ");
    scanf("%f", &altura);

    pesoIdeal = calcularPesoIdeal(altura, sexo);

    printf("Seu peso ideal é de %.2f kg.\n", pesoIdeal);

    return 0;
}