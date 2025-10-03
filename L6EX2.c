#include <stdio.h>


void preencherArray(int arr[], int tamanho);                  
void exibirArray(const int arr[], int tamanho);               
int maiorValor(const int arr[], int tamanho);                 
int menorValor(const int arr[], int tamanho);                 
float calcularMedia(const int arr[], int tamanho);            
void ordenarArray(int arr[], int tamanho);                    


int main() {
    int numeros[10];   
    int i;
    
    preencherArray(numeros, 10);

    
    printf("Array original: ");
    exibirArray(numeros, 10);

    
    printf("Maior valor: %d\n", maiorValor(numeros, 10));
    printf("Menor valor: %d\n", menorValor(numeros, 10));
    printf("Media: %.2f\n", calcularMedia(numeros, 10));

    
    ordenarArray(numeros, 10);

    
    printf("Array ordenado: ");
    exibirArray(numeros, 10);

    return 0;
}


void preencherArray(int arr[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void exibirArray(const int arr[], int tamanho) {
    printf("[");
    for (int i = 0; i < tamanho; i++) {
        printf("%d", arr[i]);
        if (i < tamanho - 1) printf(", ");
    }
    printf("]\n");
}

int maiorValor(const int arr[], int tamanho) {
    int maior = arr[0];
    for (int i = 1; i < tamanho; i++) {
        if (arr[i] > maior) {
            maior = arr[i];
        }
    }
    return maior;
}

int menorValor(const int arr[], int tamanho) {
    int menor = arr[0];
    for (int i = 1; i < tamanho; i++) {
        if (arr[i] < menor) {
            menor = arr[i];
        }
    }
    return menor;
}

float calcularMedia(const int arr[], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += arr[i];
    }
    return (float)soma / tamanho;
}

void ordenarArray(int arr[], int tamanho) {
    int temp;
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = i + 1; j < tamanho; j++) {
            if (arr[j] < arr[i]) {
                
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
