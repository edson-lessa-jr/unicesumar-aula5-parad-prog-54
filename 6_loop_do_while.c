/*
* 6. Estrutura de Repetição (do-while)
 * O 'do-while' é parecido com o 'while', mas tem uma
 * diferença crucial: ele SEMPRE executa o bloco de código
 * pelo menos UMA VEZ, e só depois testa a condição.
 *
 * É perfeito para menus ou validação de entrada.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    int senha_secreta = 1234;
    int tentativa;

    // O bloco 'do' é executado primeiro
    do {
        printf("--- Cofre ---\n");
        printf("Digite a senha (4 dígitos): ");
        scanf("%d", &tentativa);

        if (tentativa != senha_secreta) {
            printf("SENHA INCORRETA! Tente novamente.\n\n");
        }

    }
    // A condição só é testada no final.
    // O loop repete ENQUANTO a tentativa for diferente da senha.
    while (tentativa != senha_secreta);


    printf("\nSENHA CORRETA! Acesso liberado.\n");

    return 0;
}
