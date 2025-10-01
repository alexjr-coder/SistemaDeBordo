#include <stdio.h>

int main() {
    double distancia, velocidade_media, autonomia_base, preco_combustivel;
    double combustivel_tanque, capacidade_tanque, litros_abastecidos;
    double ajuste, autonomia_real, tempo, litros_necessarios, custo;

    printf("Distancia (km): ");
    scanf("%f", &distancia);

    printf("Velocidade media (km/h): ");
    scanf("%f", &velocidade_media);

    printf("Autonomia base (km/l): ");
    scanf("%f", &autonomia_base);

    printf("Preco do combustivel (R$/l): ");
    scanf("%f", &preco_combustivel);

    printf("Combustivel no tanque (l): ");
    scanf("%f", &combustivel_tanque);

    printf("Capacidade do tanque (l): ");
    scanf("%f", &capacidade_tanque);

    printf("Litros abastecidos: ");
    scanf("%f", &litros_abastecidos);

    ajuste = ((velocidade_media - 80) / 5) * 0.5;
    autonomia_real = autonomia_base - ajuste;

    tempo = distancia / velocidade_media;
    litros_necessarios = distancia / autonomia_real;
    custo = litros_necessarios * preco_combustivel;

    printf("\nTempo de viagem: %.2f horas\n", tempo);
    printf("Litros necessarios: %.2f L\n", litros_necessarios);
    printf("Custo da viagem: R$ %.2f\n", custo);

    return 0;
}