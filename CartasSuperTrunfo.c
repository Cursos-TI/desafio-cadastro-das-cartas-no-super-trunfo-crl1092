#include <stdio.h>

int main() {

    //desafio 1 do jogo de cartas nivel iniciante!
    
    // definição das variaveis;

    char estado1[3], estado2[3];
    char codigo1[4];
    char codigo2[4];
    char cidade1[50];
    char cidade2[50];
    int pontos_turisticos1,pontos_turisticos2;
    float PIB1,PIB2,area1,area2,pib_per_capta1,pib_per_capta2,densidade1,densidade2,super_poder1,super_poder2;
    unsigned long int populacao1,populacao2;
    //sistema de cadrastamento da primeira carta;

    printf("digite o código de sua primeira carta: (exemplo: A01.) \n");
    scanf("%3s", codigo1);
    printf("digite o código de seu estado escolhido para sua primeira carta: (exemolo: A,B,C.)\n");
    scanf(" %c", &estado1);
    printf("digite o nome da sua cidade escolhida para sua primeira carta: (exemplo: Recife.)\n");
    getchar();
    fgets(cidade1, 50, stdin);
    printf("qual o numero de população total da cidade escolhida para sua primeira carta? (somente numeros)\n");
    scanf("%d", &populacao1);
    getchar();
    printf("qual a área total da sua cidade escolhida para sua primeira carta? \n");
    scanf("%f", &area1);
    getchar();
    printf("qual o PIB total da cidade escolhida para sua primeira carta? (em reais, somente numeros.) \n");
    scanf("%f", &PIB1);
    getchar();
    printf("quantos pontos turisticos tem ma cidade escolhida para sua primeira carta? \n");
    scanf("%d", &pontos_turisticos1);
	
    printf("\n"); // quebra de linha para deixar bonitinho.
    
    // sistema de criação dos numeros referentes ao pib per capta e densidade populacional da primeira carta:

    pib_per_capta1 = PIB1 / (float)populacao1;

    densidade1 = (float)populacao1 / area1;

    // sistema de cadrastamento da segunda carta;

    printf("digite o código de sua segunda carta: (exemplo: B02.) \n");
    scanf("%3s", codigo2);
    printf("digite o código de seu estado escolhido para sua segunda carta: (exemolo: B,C,D.)\n");
    scanf(" %c", &estado2);
    printf("digite o nome da sua cidade escolhida para sua segunda carta: (exemplo: Goiás.)\n");
    getchar();
    fgets(cidade2, 50, stdin);
    printf("qual o numero de população total da cidade escolhida para sua segunda carta? (somente numeros)\n");
    scanf("%d", &populacao2);
    getchar();
    printf("qual a área total da sua cidade escolhida para sua segunda carta? \n");
    scanf("%f", &area2);
    getchar();
    printf("qual o PIB total da cidade escolhida para sua segunda carta? (em reais, somente numeros.) \n");
    scanf("%f", &PIB2);
    getchar();
    printf("quantos pontos turisticos tem ma cidade escolhida para sua segunda carta? \n");
    scanf("%d", &pontos_turisticos2);

    // sistema de criação dos numeros referentes ao pib per capta e densidade populacional da segunda carta:

    pib_per_capta2 = PIB2 / (float)populacao2;
    densidade2 = (float)populacao2 / area2;

    // exibindo informações da primeira carta com espaco entre as linhas pois achei que seria mais bonitinho;

    printf("carta1: \n\n");
    printf("O codigo da sua primeira carta é: %s\n\n", codigo1);
    printf("O código do estado escolhido na sua primeira carta é: %c\n\n", estado1);
    printf("O nome da cidade escolhida da sua primeira carta é: %s\n\n", cidade1);
    printf("A população total da sua primeira cidade escolhida é de: %d habitantes.\n\n", populacao1);
    printf("A area total da sua primeira cidade escolhida é de: %.2f km²\n\n", area1);
    printf("O PIB total da sua primeira cidade escolhida é de: %.2f bilhões de reais.\n\n", PIB1 / 1000000000.0); //tentariva de correção na exibição do valor em bilhões de reais;
    printf("A sua primeira cidade tem o número de: %d pontos turisticos\n\n", pontos_turisticos1);
    printf("A sua primeira carta tem a densidade populacional de: %.2f\n\n", densidade1);
    printf("A sua primeira carta tem o pib per capta no valor de: %.2f\n\n", pib_per_capta1);
    // exibindo informações da segunda carta com espaco entre as linhas pois achei que seria mais bonitinho;

    printf("carta2: \n\n");
    printf("O codigo da sua segunda carta é: %s\n\n", codigo2);
    printf("O código do estado escolhido na sua segunda carta é: %c\n\n", estado2);
    printf("O nome da cidade escolhida da sua segunda carta é: %s\n\n", cidade2);
    printf("A população total da sua segunda cidade escolhida é de: %d habitantes.\n\n", populacao2);
    printf("A area total da sua segunda cidade escolhida é de: %.2f km²\n\n", area2);
    printf("O PIB total da sua segunda cidade escolhida é de: %.2f bilhões de reais.\n\n", PIB2 / 1000000000.0); //tentariva de correção na exibição do valor em bilhões de reais;
    printf("A sua segunda cidade tem o número de: %d pontos turisticos\n\n", pontos_turisticos2);
    printf("A sua segunda carta tem a densidade populacional de: %.2f\n\n", densidade2);
    printf("A sua segunda carta tem o pib per capta no valor de: %.2f\n\n", pib_per_capta2);
    //Foi aplicado algumas recomendações para o bom funcionamento do meu código!

    // sistema de implementação do calculo do super poder:

    super_poder1 = (float)populacao1 + area1 + PIB1 + (float)pontos_turisticos1 + pib_per_capta1 + (1/densidade1);
    super_poder2 = (float)populacao2 + area2 + PIB2 + (float)pontos_turisticos2 + pib_per_capta2 + (1/densidade2);

    // sistema de comparação entre as cartas;

    printf("..............Comparação de cartas! Se o resultado for igual a: 1, a sua primeira carta venceu. Se for igual a 0, sua segunda carta venceu!.............\n\n");

    printf("população: %d\n\n",populacao1 > populacao2);
    printf("Area: %d\n\n",area1 > area2);
    printf("Pib: %d\n\n", PIB1 > PIB2);
    printf("Pontos turisticos: %d\n\n", pontos_turisticos1 > pontos_turisticos2);
    printf("Densidade populacional: %d\n\n", densidade1 < densidade2);
    printf("Pib per capta: %d\n\n", pib_per_capta1 > pib_per_capta2);
    printf("Super porder: %d\n\n", super_poder1 > super_poder2);
    return 0;
}

