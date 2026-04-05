#include <stdio.h>

int main(){
	float valorhora,horas,salario;
	printf("Digite quanto voce ganha por hora\n");
	scanf("%f",&valorhora);
	printf("Digite o numero de horas trabalhadas no mes\n");
	scanf("%f",&horas);
	salario=valorhora*horas;
	printf("O salario do mes e %f",salario);
}