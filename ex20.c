#include <stdio.h>

int main(){
	float kmi,kmf,litros,val,consumo,kmrodado,gasto,lucro;
	printf("Km inicial\n");
	scanf("%f",&kmi);
	printf("Km final\n");
	scanf("%f",&kmf);
	printf("Litros\n");
	scanf("%f",&litros);
	printf("Valor recebido\n");
	scanf("%f",&val);
	kmrodado=kmf-kmi;
	consumo=kmrodado/litros;
	gasto=litros*2.9;
	lucro=val-gasto;
	printf("Consumo %f\n",consumo);
	printf("Lucro %f",lucro);
}