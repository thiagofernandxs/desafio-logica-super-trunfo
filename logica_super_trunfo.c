// logica_super_trunfo.c
// Autor: Thiago Fernandes
// Desafio: Lógica Super Trunfo
// Disciplina: Introdução à Programação de Computadores
// Data: 30/10/2025

#include <stdio.h>

int main() {
    // ===== CARTA 1 =====
    char estado1;
    char codigo1[4];
    char nomeCidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // ===== CARTA 2 =====
    char estado2;
    char codigo2[4];
    char nomeCidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    // ===== ENTRADA DE DADOS =====
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    printf("Código (ex: A01): ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf("%s", nomeCidade1);
    printf("População: ");
    scanf("%d", &populacao1);
    printf("Área (em km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib1);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    printf("Código (ex: B01): ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf("%s", nomeCidade2);
    printf("População: ");
    scanf("%d", &populacao2);
    printf("Área (em km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões): ");
    scanf("%f", &pib2);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // ===== COMPARAÇÕES =====
    printf("\n\n===== RESULTADOS =====\n");

    // População
    if (populacao1 > populacao2) {
        printf("População: %s venceu (%d vs %d)\n", nomeCidade1, populacao1, populacao2);
    } else if (populacao2 > populacao1) {
        printf("População: %s venceu (%d vs %d)\n", nomeCidade2, populacao2, populacao1);
    } else {
        printf("População: empate (%d = %d)\n", populacao1, populacao2);
    }

    // Área
    if (area1 > area2) {
        printf("Área: %s venceu (%.2f km² vs %.2f km²)\n", nomeCidade1, area1, area2);
    } else if (area2 > area1) {
        printf("Área: %s venceu (%.2f km² vs %.2f km²)\n", nomeCidade2, area2, area1);
    } else {
        printf("Área: empate (%.2f = %.2f km²)\n", area1, area2);
    }

    // PIB
    if (pib1 > pib2) {
        printf("PIB: %s venceu (%.2f vs %.2f)\n", nomeCidade1, pib1, pib2);
    } else if (pib2 > pib1) {
        printf("PIB: %s venceu (%.2f vs %.2f)\n", nomeCidade2, pib2, pib1);
    } else {
        printf("PIB: empate (%.2f = %.2f)\n", pib1, pib2);
    }

    // Pontos turísticos
    if (pontosTuristicos1 > pontosTuristicos2) {
        printf("Pontos Turísticos: %s venceu (%d vs %d)\n", nomeCidade1, pontosTuristicos1, pontosTuristicos2);
    } else if (pontosTuristicos2 > pontosTuristicos1) {
        printf("Pontos Turísticos: %s venceu (%d vs %d)\n", nomeCidade2, pontosTuristicos2, pontosTuristicos1);
    } else {
        printf("Pontos Turísticos: empate (%d = %d)\n", pontosTuristicos1, pontosTuristicos2);
    }

    return 0;
}
