#include <stdio.h>

void mostrarBinario(unsigned int n) {
    for (int i = 31; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
        if (i % 4 == 0) printf(" ");
    }
    printf("\n");
}

unsigned int rotacaoEsquerda(unsigned int valor, int n) {
    return (valor << n) | (valor >> (32 - n));
}

unsigned int rotacaoDireita(unsigned int valor, int n) {
    return (valor >> n) | (valor << (32 - n));
}

int main() {
    unsigned int A = 60;
    unsigned int mascara = 15;
    unsigned int B = 45;

    printf("Valor A = %u\n", A);
    printf("Binario de A: ");
    mostrarBinario(A);

    printf("\nDESLIGAR BITS COM AND\n");
    unsigned int resultadoAND = A & mascara;
    printf("Resultado: %u\n", resultadoAND);
    printf("Binario: ");
    mostrarBinario(resultadoAND);

    printf("\nLIGAR BITS COM OR\n");
    unsigned int resultadoOR = A | mascara;
    printf("Resultado: %u\n", resultadoOR);
    printf("Binario: ");
    mostrarBinario(resultadoOR);

    printf("\nDETECTAR DIFERENCAS COM XOR\n");
    unsigned int resultadoXOR = A ^ B;
    printf("Resultado: %u\n", resultadoXOR);
    printf("Binario: ");
    mostrarBinario(resultadoXOR);

    printf("\nSHIFT LOGICO\n");
    unsigned int shiftLogico = A >> 2;
    printf("A >> 2 = %u\n", shiftLogico);
    printf("Binario: ");
    mostrarBinario(shiftLogico);

    printf("\nSHIFT ARITMETICO\n");
    int C = -60;
    int shiftAritmetico = C >> 2;
    printf("C = %d\n", C);
    printf("C >> 2 = %d\n", shiftAritmetico);

    printf("\nSHIFT CIRCULAR\n");
    unsigned int rotE = rotacaoEsquerda(A, 2);
    printf("Rotacao esquerda: %u\n", rotE);
    printf("Binario: ");
    mostrarBinario(rotE);

    unsigned int rotD = rotacaoDireita(A, 2);
    printf("Rotacao direita: %u\n", rotD);
    printf("Binario: ");
    mostrarBinario(rotD);

    printf("\nREPRESENTACOES\n");
    printf("[000...] - representacao binaria\n");
    printf("UInt - inteiro sem sinal: %u\n", A);

    int SM = -25;
    printf("SM - sinal-magnitude: %d\n", SM);

    float f = 12.75f;
    printf("float - ponto flutuante: %.2f\n", f);

    int comp2 = -25;
    printf("2C - complemento de 2: %d\n", comp2);

    return 0;
}