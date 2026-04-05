#include <stdio.h>

int main(){
	float salariofixo,valvendas,valcarro,final;
	int carros;
	printf("Digite carros vendidos\n");
	scanf("%d",&carros);
	printf("Digite valor vendas\n");
	scanf("%f",&valvendas);
	printf("Digite salario fixo\n");
	scanf("%f",&salariofixo);
	printf("Digite valor por carro\n");
	scanf("%f",&valcarro);
	final=salariofixo+(carros*valcarro)+(valvendas*0.05);
	printf("Salario final %f",final);
}