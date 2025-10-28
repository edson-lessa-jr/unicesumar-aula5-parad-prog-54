/*
* 5. Estrutura de Repetição (while)
 * O loop 'while' (enquanto) repete um bloco de código
 * ENQUANTO uma condição for verdadeira.
 * É ideal quando você não sabe exatamente quantas vezes
 * vai repetir, mas sabe a condição de parada.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    int numero = 0;
    int soma = 0;

    printf("Somador (digite 0 para parar)\n");

    printf("Digite um número: ");
    scanf("%d", &numero);

    // 1. Testa a condição (numero != 0)
    // 2. Se for verdadeira, executa o bloco.
    // 3. Volta ao passo 1.
    while (numero != 0) {
        soma = soma + numero; // Acumula o valor

        printf("Soma atual: %d\n", soma);

        // Pede um novo número (essencial para não ficar em loop infinito)
        printf("Digite outro número (ou 0 para sair): ");
        scanf("%d", &numero);
    }

    printf("--- FIM ---\n");
    printf("A soma total foi: %d\n", soma);

    return 0;
}
