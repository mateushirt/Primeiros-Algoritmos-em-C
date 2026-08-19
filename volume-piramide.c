#include <stdio.h>
#include <stdlib.h>

// ATIVIDADE 01: Faca um algoritmo que calcule o volume das figuras abaixo:
// a) Paralelepipedo
// b) Piramide <-
// c) Esfera

int main(int argc, char *argv[])
{
	float largura = 0;
	float comprimento = 0;
	float altura = 0;
	float volume = 0;

	printf("Digite a largura da piramide: ");
	scanf("%f", &largura);
	printf("Digite o comprimento da piramide: ");
	scanf("%f", &comprimento);
	printf("Digite a altura da piramide: ");
	scanf("%f", &altura);

	volume = (largura * comprimento * altura) / 3;
	printf("O volume da piramide eh: %f", volume);

	return 0;
}