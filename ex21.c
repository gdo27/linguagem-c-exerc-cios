#include <stdio.h>

int main(){
	float pista,voltas,reabastecimentos,consumo,distancia,trecho,litros;
	printf("Digite o comprimento da pista em metros\n");
	scanf("%f",&pista);
	printf("Digite o numero total de voltas\n");
	scanf("%f",&voltas);
	printf("Digite o numero de reabastecimentos\n");
	scanf("%f",&reabastecimentos);
	printf("Digite o consumo em km/l\n");
	scanf("%f",&consumo);
	distancia=(pista*voltas)/1000;
	trecho=distancia/(reabastecimentos+1);
	litros=trecho/consumo;
	printf("Litros necessarios %f",litros);
}