#include <stdio.h>
#include <string.h>
#include <ctype.h>


void lerString(char *str, int max);
int contarCaracteres(const char *str);          
void inverterString(char *str);                 
void converterMaiuscula(char *str);           
void converterMinuscula(char *str);         
int contarPalavras(const char *str);         


int main() {
    char texto[101]; 
    int opcao;

  
    printf("Digite uma string: ");
    lerString(texto, 101);

    do {
        printf("\n=== MANIPULADOR DE STRINGS ===\n");
        printf("1. Contar caracteres\n");
        printf("2. Inverter string\n");
        printf("3. Converter maiuscula\n");
        printf("4. Converter minuscula\n");
        printf("5. Contar palavras\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        getchar(); 

        switch (opcao) {
            case 1:
                printf("A string possui %d caracteres.\n", contarCaracteres(texto));
                break;
            case 2:
                inverterString(texto);
                printf("String invertida: %s\n", texto);
                break;
            case 3:
                converterMaiuscula(texto);
                printf("String em maiusculas: %s\n", texto);
                break;
            case 4:
                converterMinuscula(texto);
                printf("String em minusculas: %s\n", texto);
                break;
            case 5:
                printf("A string possui %d palavras.\n", contarPalavras(texto));
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}


void lerString(char *str, int max) {
    fgets(str, max, stdin);
    
    str[strcspn(str, "\n")] = '\0';
}

int contarCaracteres(const char *str) {
    return strlen(str);
}

void inverterString(char *str) {
    int i, j;
    char temp;
    i = 0;
    j = strlen(str) - 1;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

void converterMaiuscula(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = toupper((unsigned char)str[i]);
    }
}

void converterMinuscula(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower((unsigned char)str[i]);
    }
}

int contarPalavras(const char *str) {
    int count = 0, inWord = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace((unsigned char)str[i])) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            count++;
        }
    }
    return count;
}
