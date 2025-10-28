/*
* 7. Funções
 * Funções são blocos de código reutilizáveis.
 * Elas ajudam a organizar, simplificar e evitar repetição.
 */

#include <stdio.h>
// Biblioteca 'windows.h' para funções específicas do S.O.
#include <windows.h>

// --- Protótipos das Funções ---
// "Avisamos" ao compilador que estas funções existem
// e serão definidas mais abaixo.

// Uma função que não retorna valor (void) e não recebe nada (void).
void mostrarMenu();

// Uma função que recebe dois inteiros (int, int) e retorna um inteiro (int).
int somar(int a, int b);


// --- Função Principal (main) ---
int main() {

    // Comando específico do Windows para forçar o console a usar UTF-8 (Cód. 65001)
    // Corrigir os problemas de acentuação no CLion/Windows.
    SetConsoleOutputCP(65001);

    // Chamando a função (executando o bloco de código)
    mostrarMenu();

    int num1, num2;
    printf("Digite o primeiro número para somar: ");
    scanf("%d", &num1);
    printf("Digite o segundo número para somar: ");
    scanf("%d", &num2);

    // Chamando a função 'somar' e guardando o resultado
    int resultado = somar(num1, num2);

    printf("O resultado da soma é: %d\n", resultado);

    return 0;
}


// --- Definição (Implementação) das Funções ---

/*
 * Função: mostrarMenu
 * Retorno: void (nada)
 * Parâmetros: void (nada)
 * Descrição: Apenas imprime uma saudação.
 */
void mostrarMenu() {
    printf("----------------------------------\n");
    printf("Bem-vindo ao Programa de Funções!\n");
    printf("----------------------------------\n");
}

/*
 * Função: somar
 * Retorno: int (o resultado da soma)
 * Parâmetros: int a (primeiro número), int b (segundo número)
 * Descrição: Retorna a soma de a + b.
 */
int somar(int a, int b) {
    int resultado_soma = a + b;
    return resultado_soma; // 'return' envia o valor de volta
}

