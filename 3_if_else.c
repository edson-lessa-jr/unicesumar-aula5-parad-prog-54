/*
* 3. Estruturas Condicionais (if / else if / else)
 * O programa pede uma idade e diz se a pessoa é
 * maior ou menor de idade.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

int main() {
    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    int idade;

    printf("Verificador de Maioridade\n");
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    // A estrutura condicional
    if (idade >= 18) {
        // Este bloco só executa se a condição (idade >= 18) for verdadeira.
        printf("Você é MAIOR de idade.\n");
    }
    else if (idade > 0 && idade < 18) {
        // Se o 'if' for falso, ele testa esta condição.
        // && significa "E" (ambas as condições devem ser verdadeiras).
        printf("Você é MENOR de idade.\n");
    }
    else {
        // Se NENHUMA das condições anteriores for verdadeira,
        // este bloco é executado.
        printf("Idade inválida.\n");
    }

    return 0;
}
