#include <stdio.h>

int main(){
    
    char duelista[20];
    char iniciador[20];
    char controlador[20];
    char sentinela[20];
    char flex[20];
    int titulos = 0;
    
    printf("Vamos monta a seleçao do valorant brasileiro.\n");
    
    printf("Digite o nome do duelista:\n");
    scanf("%s", duelista);
     printf("Digite o nome do iniciador:\n");
    scanf("%s", iniciador);
     printf("Digite o nome do controlador:\n");
    scanf("%s", controlador);
     printf("Digite o nome do sentinela:\n");
    scanf("%s", sentinela);
     printf("Digite o nome do flex:\n");
    scanf("%s", flex);
    printf("Quantos titulos vc acha que vao ganhar:\n");
    scanf("%d", titulos);
    
    printf("Seu duelista e o: %s\n", duelista);
    printf("Seu iniciador e o: %s\n", iniciador);
    printf("Seu controlador e o: %s\n", controlador);
    printf("Seu sentinela e o: %s\n", sentinela);
    printf("Seu flex e o: %s\n", flex);
    printf("Provavelmente terao %d titulos\n", titulos);

}
