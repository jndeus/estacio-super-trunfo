#include <stdio.h>

int main() {
    char carta1Estado[30], carta1CodigoCarta[10], carta1NomeCidade[30];
    int carta1Populacao, carta1PontosTuristicos;
    float carta1Area, carta1Pib, carta1DensidadePopulacional, carta1PibPerCapita;

    char carta2Estado[30], carta2CodigoCarta[10], carta2NomeCidade[30];
    int carta2Populacao, carta2PontosTuristicos;
    float carta2Area, carta2Pib, carta2DensidadePopulacional, carta2PibPerCapita;


    // Entrada dos atributos da primeira carta
    printf("##### Carta 1 #####:\n");
    printf("Nome do Estado: \n");
    scanf("%29s", carta1Estado);
    printf("Codigo da carta: \n");
    scanf("%9s", carta1CodigoCarta);
    printf("Nome da cidade: \n");
    scanf("%29s", carta1NomeCidade);
    printf("População: \n");
    scanf("%d", &carta1Populacao);
    printf("Área: \n");
    scanf("%f", &carta1Area);
    printf("PIB : \n");
    scanf("%f", &carta1Pib);
    printf("Número de pontos turísticos: \n");
    scanf("%d", &carta1PontosTuristicos);

    // Entrada dos atributos da segunda carta
    printf("\n\n##### Carta 2 #####:\n");
    printf("Nome do Estado: \n");
    scanf("%29s", carta2Estado);
    printf("Codigo da carta: \n");
    scanf("%9s", carta2CodigoCarta);
    printf("Nome da cidade: \n");
    scanf("%29s", carta2NomeCidade);
    printf("População: \n");
    scanf("%d", &carta2Populacao);
    printf("Área: \n");
    scanf("%f", &carta2Area);
    printf("PIB : \n");
    scanf("%f", &carta2Pib);
    printf("Número de pontos turísticos: \n");
    scanf("%d", &carta2PontosTuristicos);

    // Calculo Densidade Populacional e PIB per capita
    if (carta1Area != 0.0f)
        carta1DensidadePopulacional = (float)carta1Populacao / carta1Area;
    else
        carta1DensidadePopulacional = 0.0f;

    if (carta1Populacao != 0)
        carta1PibPerCapita = carta1Pib / (float)carta1Populacao;
    else
        carta1PibPerCapita = 0.0f;

    if (carta2Area != 0.0f)
        carta2DensidadePopulacional = (float)carta2Populacao / carta2Area;
    else
        carta2DensidadePopulacional = 0.0f;

    if (carta2Populacao != 0)
        carta2PibPerCapita = carta2Pib / (float)carta2Populacao;
    else
        carta2PibPerCapita = 0.0f;

    // 0 = População | 1 = Área | 2 = PIB | 3 = Densidade Populacional | 4 = PIB per capita
    int atributoComparacao = 0, vencedora = 0;

    if (atributoComparacao == 0) {
        if (carta1Populacao > carta2Populacao) vencedora = 1;
        else if (carta1Populacao < carta2Populacao) vencedora = 2;

        printf("\n\n#### Atributo: População ####\n");
        printf("Carta 1 - %s (%s): %d\n", carta1NomeCidade, carta1Estado, carta1Populacao);
        printf("Carta 2 - %s (%s): %d\n", carta2NomeCidade, carta2Estado, carta2Populacao);

    } else if (atributoComparacao == 1) {
        if (carta1Area > carta2Area) {
            vencedora = 1;
        } else if (carta1Area < carta2Area) {
            vencedora = 2;
        }

        printf("\n\n#### Atributo: Área ####\n");
        printf("Carta 1 - %s (%s): %.2f\n", carta1NomeCidade, carta1Estado, carta1Area);
        printf("Carta 2 - %s (%s): %.2f\n", carta2NomeCidade, carta2Estado, carta2Area);

    } else if (atributoComparacao == 2) {
        if (carta1Pib > carta2Pib) {
            vencedora = 1;
        } else if (carta1Pib < carta2Pib) {
            vencedora = 2;
        }

        printf("\n\n#### Atributo: PIB ####\n");
        printf("Carta 1 - %s (%s): %.2f\n", carta1NomeCidade, carta1Estado, carta1Pib);
        printf("Carta 2 - %s (%s): %.2f\n", carta2NomeCidade, carta2Estado, carta2Pib);

    } else if (atributoComparacao == 3) {
        if (carta1DensidadePopulacional > carta2DensidadePopulacional) {
            vencedora = 1;
        } else if (carta1DensidadePopulacional < carta2DensidadePopulacional) {
            vencedora = 2;
        }

        printf("\n\n#### Atributo: Densidade Populacional ####\n");
        printf("Carta 1 - %s (%s): %.2f habitantes/unidade\n", carta1NomeCidade, carta1Estado, carta1DensidadePopulacional);
        printf("Carta 2 - %s (%s): %.2f habitantes/unidade\n", carta2NomeCidade, carta2Estado, carta2DensidadePopulacional);

    } else if (atributoComparacao == 4) {
        if (carta1PibPerCapita > carta2PibPerCapita) {
            vencedora = 1;
        } else if (carta1PibPerCapita < carta2PibPerCapita) {
            vencedora = 2;
        }

        printf("\n\n#### Atributo: PIB per capita ####\n");
        printf("Carta 1 - %s (%s): %.2f\n", carta1NomeCidade, carta1Estado, carta1PibPerCapita);
        printf("Carta 2 - %s (%s): %.2f\n", carta2NomeCidade, carta2Estado, carta2PibPerCapita);

    } else {
        printf("\nAtributo escolhido não existe, escolha de 0 a 4\n");
        return 1;
    }

    // Resultado geral
    printf("\nResultado das comparações:\n");

    if (vencedora == 1) {
        printf("Resultado: Carta 1 (%s) venceu!\n", carta1NomeCidade);
    } else if (vencedora == 2) {
        printf("Resultado: Carta 2 (%s) venceu!\n", carta2NomeCidade);
    } else {
        printf("Houve um empate, não existe vencedora!\n");
    }

    return 0;
}