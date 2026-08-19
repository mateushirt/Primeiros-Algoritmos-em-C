#include <stdio.h>
#include <stdlib.h>

// ATIVIDADE 01: Faca um algoritmo que calcule o volume das figuras abaixo:
// a) Paralelepipedo <-
// b) Piramide
// c) Esfera

int main(int argc, char *argv[])
{
	float largura = 0;
	float comprimento = 0;
	float altura = 0;
	float volume = 0;

	printf("Digite a largura do paralelepipedo: ");
	scanf("%f", &largura);
	printf("Digite o comprimento do paralelepipedo: ");
	scanf("%f", &comprimento);
	printf("Digite a altura do paralelepipedo: ");
	scanf("%f", &altura);

	volume = largura * comprimento * altura;
	printf("O volume do paralelepipedo eh: %f", volume);

	return 0;
}
