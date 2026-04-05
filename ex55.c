#include <stdio.h>

int main(){
	float lado,perimetro,area;
	int lados;
	printf("Digite o numero de lados\n");
	scanf("%d",&lados);
	printf("Digite o valor do lado\n");
	scanf("%f",&lado);
	if(lados<3)
		printf("NAO E UM POLIGONO");
	else
		if(lados==3){
			perimetro=lado*3;
			printf("TRIANGULO e o perimetro e %f",perimetro);
		}else
			if(lados==4){
				area=lado*lado;
				printf("QUADRADO e a area e %f",area);
			}else
				if(lados==5)
					printf("PENTAGONO");
				else
					printf("POLIGONO NAO IDENTIFICADO");
}