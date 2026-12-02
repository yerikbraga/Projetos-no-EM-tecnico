// ATIVIDADE 1 - calculadora - 4 operações (soma, subtração, divisão e multiplicação
// soma = +       subtração = -     divisão = /         multiplicação = *
#include <stdio.h>

void soma(float numeroA, float numeroB)  {
float resultado;
resultado = numeroA + numeroB;
printf ("Resultado da soma: %f\n", resultado);

}

void subtracao (float numeroA, float numeroB)  {
float resultado;
resultado = numeroA - numeroB;
printf ("Resultado da subtracao: %.2f\n", resultado);

}

void multi (float numeroA, float numeroB)  {
float resultado;
resultado = numeroA * numeroB;
printf ("Resultado da multiplicacao: %.2f\n", resultado);

}

void divisao (float numeroA, float numeroB)  {
    if (numeroB != 0) {
float resultado;
resultado = numeroA / numeroB;
printf ("Resultado da divisao: %.2f\n", resultado);
    } else {
        printf("Erro, nao e possivel dividir por 0");
    }
}

int main () {
float numeroA, numeroB;
printf ("Digite o primeiro numero: ");
scanf ("%f", &numeroA);
printf ("Digite o segundo numero: ");
scanf ("%f", &numeroB);

printf("\n-------resultados calculadora-------\n");

    soma (numeroA, numeroB);
    subtracao (numeroA, numeroB);
    multi (numeroA, numeroB);
    divisao (numeroA, numeroB);

}



