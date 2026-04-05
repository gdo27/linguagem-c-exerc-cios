#include <stdio.h>

int main(){
	float salario,percentual,novo;
	printf("Digite o salario\n");
	scanf("%f",&salario);
	printf("Digite o percentual\n");
	scanf("%f",&percentual);
	novo=salario+(salario*percentual)/100;
	printf("Novo salario %f",novo);
}