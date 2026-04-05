#include <stdio.h>

int main(){
	float n1,n2,optativa,media;
	printf("Digite n1\n");
	scanf("%f",&n1);
	printf("Digite n2\n");
	scanf("%f",&n2);
	printf("Digite optativa\n");
	scanf("%f",&optativa);
	if(optativa!=-1)
		if(n1<n2)
			n1=optativa;
		else
			n2=optativa;
	media=(n1+n2)/2;
	printf("Media %f\n",media);
	if(media>=6)
		printf("Aprovado");
	else
		if(media<3)
			printf("Reprovado");
		else
			printf("Exame");
}