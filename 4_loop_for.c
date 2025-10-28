/*
* 4. Estrutura de Repetição (for)
 * O loop 'for' é ideal quando você sabe quantas vezes
 * quer repetir um bloco de código.
 *
 * Este programa imprime a tabuada de um número escolhido.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    int numero;

    printf("Calculadora de Tabuada\n");
    printf("Digite um número (1 a 10): ");
    scanf("%d", &numero);

    printf("--- Tabuada do %d ---\n", numero);

    // A estrutura do for:
    // for (inicialização; condição; incremento)
    // 1. int i = 1: Cria um contador 'i' começando em 1.
    // 2. i <= 10: O loop continua ENQUANTO 'i' for menor ou igual a 10.
    // 3. i++: No final de cada volta, 'i' é aumentado em 1.

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, (numero * i));
    }

    return 0;
}
