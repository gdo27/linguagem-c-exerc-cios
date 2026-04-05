#include <stdio.h>

int main(){
	float metros,centimetros;
	printf("Digite o valor em metros\n");
	scanf("%f",&metros);
	centimetros=metros*100;
	printf("O valor em centimetros é %f",centimetros);
}