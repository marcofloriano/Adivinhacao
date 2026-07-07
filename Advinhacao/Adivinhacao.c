#include <stdio.h>

int main() {
	// Imprime cabeçalho do jogo
	printf("******************************************\n");
	printf("* Bem vindo ao nosso jogo de adivinhacao *\n");
	printf("******************************************\n");

	// Variáveis do programa
	int numerosecreto;
	int chutedousuario;
	
	// O número a ser acertado
	numerosecreto = 42;

	// Coletar chute do usuário
	printf("Qual o seu chute? \n");
	scanf_s("%d", &chutedousuario);

	// Imprimir
	printf("Seu chute foi: %d \n", chutedousuario);

	// Argumentos no printf
	printf("Numeros: %d e %d \n", numerosecreto, chutedousuario);

}