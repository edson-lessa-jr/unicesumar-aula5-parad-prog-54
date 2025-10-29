# Fundamentos da Linguagem C (Unicesumar - Paradigmas de Programação)

Este repositório armazena os códigos-fonte desenvolvidos para a **Aula 5** da disciplina.

- **Disciplina:** Paradigmas de Programação
- **Professor:** Edson O Lessa Junior
- **Ciclo:** 54
- **Universidade:** Unicesumar

O objetivo é demonstrar, de forma prática e isolada, os conceitos fundamentais e a sintaxe básica da linguagem C, servindo como material de consulta e estudo.

## 📚 Conteúdo

O projeto é dividido em sete arquivos `.c` independentes, cada um focado em um conceito específico:

1. `1_ola_mundo.c`
    - O clássico "Olá Mundo!". Demonstra a estrutura mínima de um programa C, o uso da biblioteca `stdio.h` e a função de saída `printf()`.
2. `2_variaveis_io.c`
    - Introdução aos tipos primitivos (`int`, `float`, `char`, `double`).
    - Declaração de variáveis.
    - Uso de `printf()` para exibir dados formatados (`%d`, `%f`, `%c`, `%s`).
    - Uso de `scanf()` para capturar dados do usuário.
3. `3_if_else.c`
    - Demonstração de estruturas condicionais para tomada de decisão (`if`, `else if`, `else`).
4. `4_loop_for.c`
    - Uso da estrutura de repetição `for`.
    - Ideal para loops com um número conhecido de iterações (ex: tabuada).
5. `5_loop_while.c`
    - Uso da estrutura de repetição `while`.
    - Executa um bloco de código *enquanto* uma condição específica for verdadeira.
6. `6_loop_do_while.c`
    - Uso da estrutura de repetição `do-while`.
    - Similar ao `while`, mas garante que o bloco de código seja executado *pelo menos uma vez* antes de testar a condição.
7. `7_funcoes.c`
    - Demonstra a modularização de código usando funções.
    - Cobre a prototipação, a definição e a chamada de funções (com e sem retorno/parâmetros).

## 🚀 Como Compilar e Executar

Para compilar e executar os arquivos, você precisará de um compilador C (como **GCC** ou **Clang**) instalado em seu sistema. Se estiver no Windows, o **MinGW** (usado pelo CLion) é uma escolha comum.

**Exemplo (via terminal):**

1. **Abra o terminal** (Prompt de Comando, PowerShell ou Terminal do Linux/macOS).
2. **Navegue** até a pasta onde os arquivos estão salvos:

    ```
    cd caminho/para/o/projeto
    
    ```

3. **Compile** o arquivo desejado. O comando `gcc` abaixo cria um arquivo executável (`o nome_do_executavel`) a partir do arquivo-fonte.

    ```
    # Exemplo compilando o arquivo de funções
    gcc 7_funcoes.c -o 7_funcoes
    
    ```

4. **Execute** o programa compilado:
    - No Windows:

        ```
        .\7_funcoes.exe
        
        ```

    - No Linux ou macOS:

        ```
        ./7_funcoes
        
        ```


### ⚠️ Observação: Acentuação no Console do Windows

Os arquivos que utilizam acentuação (como `7_funcoes.c`) podem exibir caracteres incorretos (ex: `FunÃ§Ãµes`) no console do Windows.

Para corrigir isso, o código inclui uma chamada específica da API do Windows:

```
#include <windows.h>

int main() {
    // Força o console a usar a codificação UTF-8
    SetConsoleOutputCP(65001);

    // ... resto do código
}

```