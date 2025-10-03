#include <stdio.h>


void exibirMenu();
int obterOpcao();
void obterNumeros(float *a, float *b); 
float somar(float x, float y);         
float subtrair(float x, float y);
float multiplicar(float x, float y);
float dividir(float x, float y);
void exibirResultado(float resultado);


int main() {
    int opcao;
    float num1, num2, resultado;

    do {
        exibirMenu();
        opcao = obterOpcao();

        switch (opcao) {
            case 1:
                obterNumeros(&num1, &num2);
                resultado = somar(num1, num2);
                exibirResultado(resultado);
                break;
            case 2:
                obterNumeros(&num1, &num2);
                resultado = subtrair(num1, num2);
                exibirResultado(resultado);
                break;
            case 3:
                obterNumeros(&num1, &num2);
                resultado = multiplicar(num1, num2);
                exibirResultado(resultado);
                break;
            case 4:
                obterNumeros(&num1, &num2);
                if (num2 == 0) {
                    printf("Erro: divisao por zero nao permitida!\n");
                } else {
                    resultado = dividir(num1, num2);
                    exibirResultado(resultado);
                }
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
        printf("\n"); 
    } while (opcao != 0);

    return 0;
}


void exibirMenu() {
    printf("=== CALCULADORA ===\n");
    printf("1. Somar\n");
    printf("2. Subtrair\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("0. Sair\n");
}

int obterOpcao() {
    int opcao;
    printf("Opcao: ");
    scanf("%d", &opcao);
    return opcao;
}

void obterNumeros(float *a, float *b) {
    printf("Digite o primeiro numero: ");
    scanf("%f", a); 
    printf("Digite o segundo numero: ");
    scanf("%f", b);
}

float somar(float x, float y) {
    return x + y;
}

float subtrair(float x, float y) {
    return x - y;
}

float multiplicar(float x, float y) {
    return x * y;
}

float dividir(float x, float y) {
    return x / y;
}

void exibirResultado(float resultado) {
    printf("Resultado: %.2f\n", resultado);
}
