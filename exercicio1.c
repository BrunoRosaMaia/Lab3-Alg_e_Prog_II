#include <stdio.h>

int solicitarIdade(){
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    return idade;
}

int classificarNadador(int idade){
    if(idade >= 5 && idade <= 7){
        return 1;
    }
    else if(idade >= 8 && idade <= 10){
        return 2;
    }
    else if(idade >= 11 && idade <= 13){
        return 3;
    }
    else if(idade >= 14 && idade <= 17){
        return 4;
    }
    else if(idade >= 18){
        return 5;
    }

    return 0;
}

void apresentarResultado(int categoria){
    if(categoria == 1){
        printf("A categoria do nadador é Infantil A\n");
    }
    else if(categoria == 2){
        printf("A categoria do nadador é Infantil B\n");
    }
    else if(categoria == 3){
        printf("A categoria do nadador é Juvenil A\n");
    }
    else if(categoria == 4){
        printf("A categoria do nadador é Juvenil B\n");
    }
    else if(categoria == 5){
        printf("A categoria do nadador é Adulto\n");
    }
    else{
        printf("Idade inválida.\n");
    }
}

int main(){

    int idade = solicitarIdade();
    int categoria = classificarNadador(idade);

    apresentarResultado(categoria);

    return 0;
}