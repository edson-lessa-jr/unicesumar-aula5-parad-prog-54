/*
 * 2. Variáveis, Tipos Primitivos, Entrada (scanf) e Saída (printf)
 * Este programa demonstra como declarar variáveis, ler dados
 * do usuário e exibi-los.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);


    // --- Declaração de Variáveis Primitivas ---

    int idade;            // int: para números inteiros (ex: 10, -5, 2024)
    float altura;         // float: para números com casas decimais (precisão simples)
    double pi = 3.1415926535; // double: números decimais com precisão dupla
    char inicial;         // char: para um único caractere (ex: 'A', '!', '7')

    // Nota: O formato %s é para "strings" (textos), que em C
    // são vetores (arrays) de char.
    char nome[50];        // Um vetor de char para armazenar um nome de até 49 letras.


    // --- Saída de Dados (printf) ---
    // Usamos "formatos" para dizer ao printf onde e como inserir uma variável.
    printf("--- Demonstração de Saída (printf) ---\n");
    printf("O valor de pi (double) é: %lf\n", pi); // %lf para double


    // --- Entrada de Dados (scanf) ---
    printf("\n--- Demonstração de Entrada (scanf) ---\n");

    // Pedindo um Inteiro (%d)
    printf("Digite sua idade: ");
    scanf("%d", &idade); // %d para int. O '&' é essencial!

    // Pedindo um Float (%f)
    printf("Digite sua altura (ex: 1.75): ");
    scanf("%f", &altura); // %f para float.

    // Pedindo um Char (%c)
    printf("Digite a inicial do seu nome: ");
    // IMPORTANTE: Usamos um espaço antes de " %c" para consumir
    // o "Enter" (newline) que sobrou do scanf anterior.
    scanf(" %c", &inicial);

    // Pedindo uma String (%s)
    printf("Digite seu nome completo (pode ter espaços): ");
    // IMPORTANTE: O " %[^\n]" lê tudo até o usuário apertar Enter.
    // O espaço inicial também consome o "Enter" anterior.
    scanf(" %[^\n]", nome);


    // --- Exibindo todos os dados lidos ---
    printf("\n--- Dados Coletados ---\n");
    printf("Nome: %s\n", nome);
    printf("Inicial: %c\n", inicial);
    printf("Idade: %d anos\n", idade);
    printf("Altura: %.2f metros\n", altura); // %.2f limita para 2 casas decimais

    return 0;
}
