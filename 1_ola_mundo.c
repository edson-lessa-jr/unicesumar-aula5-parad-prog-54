/*
* 1. Olá Mundo!
 * O programa mais básico em C.
 * Ele apenas imprime a frase "Olá Mundo!" no console.
 */

// A biblioteca stdio.h (Standard Input/Output) é necessária
// para funções como o printf().
#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>
// A função main() é o ponto de entrada de todo programa C.
int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    // printf() é a função usada para "imprimir" (mostrar) texto no console.
    // \n é um caractere especial que significa "nova linha".
    printf("Olá Mundo!\n");

    // "return 0" indica que o programa terminou com sucesso.
    return 0;
}
