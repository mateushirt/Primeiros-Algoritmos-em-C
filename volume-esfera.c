#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// ATIVIDADE 01: Faca um algoritmo que calcule o volume das figuras abaixo:
// a) Paralelepipedo
// b) Piramide
// c) Esfera <-

int main(int argc, char *argv[])
{
	float raio = 0, volume = 0;

	printf("Digite o raio da esfera: ");
	scanf("%f", &raio);

	volume = (4.0 / 3.0) * M_PI * pow(raio, 3);
	printf("O volume da esfera eh: %f", volume);

	return 0;
}
