#include <stdio.h>

int main(){
	float n1,n2;
	printf("Digite n1\n");
	scanf("%f",&n1);
	printf("Digite n2\n");
	scanf("%f",&n2);
	if(n1==n2)
		printf("Numeros iguais");
	else
		if(n1>n2)
			printf("O primeiro e maior");
		else
			printf("O segundo e maior");
}