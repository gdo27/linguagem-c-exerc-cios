#include <stdio.h>

int main(){
	float potencia,largura,comprimento,area,quantidade,potnecessaria;
	printf("Digite potencia\n");
	scanf("%f",&potencia);
	printf("Digite largura\n");
	scanf("%f",&largura);
	printf("Digite comprimento\n");
	scanf("%f",&comprimento);
	area=largura*comprimento;
	potnecessaria=area*18;
	quantidade=potnecessaria/potencia;
	printf("Quantidade %f",quantidade);
}