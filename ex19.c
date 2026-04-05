#include <stdio.h>

int main(){
	float comprimento,largura,altura,quantidade;
	printf("Digite comprimento\n");
	scanf("%f",&comprimento);
	printf("Digite largura\n");
	scanf("%f",&largura);
	printf("Digite altura\n");
	scanf("%f",&altura);
	quantidade=((comprimento*altura*2)+(altura*largura*2))/1.5;
	printf("Quantidade %f",quantidade);
}