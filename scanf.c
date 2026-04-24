#include <stdio.h>

int main(){
    
    int idade = 0;
    float peso = 0.00;
    
    printf("Digite uma idade:\n");
    scanf("%d", &idade);
    
    printf("digite uma altura:\n");
    scanf("%f", &peso);
    
    printf("Idade informada: %d anos\n", idade);
    printf("Peso informada: %f kg\n", peso);
}
