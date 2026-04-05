#include <stdio.h>

int main(){
	float a1,a2,a3;
	printf("Digite angulo1\n");
	scanf("%f",&a1);
	printf("Digite angulo2\n");
	scanf("%f",&a2);
	printf("Digite angulo3\n");
	scanf("%f",&a3);
	if(a1==90||a2==90||a3==90)
		printf("TRIANGULO RETANGULO");
	else
		if(a1>90||a2>90||a3>90)
			printf("TRIANGULO OBTUSANGULO");
		else
			printf("TRIANGULO ACUTANGULO");
}