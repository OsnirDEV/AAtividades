#include <stdio.h>

int main(){
    
    printf("imprimindo apenas texto.\n");
    
    printf("imprimindo valor inteiro: %d\n",7);
    printf("valor real: %f\n", 6.12345678);
    printf("valor real com apenas duas casas decimais: %.2f\n", 6.12345678);
    printf("valor real com apenas uma casa decimal: %.1f\n", 6.12345678);
    printf("dado de texto: %c\n",'a');
    printf("dado de texto: %s\n", "testando");
}
