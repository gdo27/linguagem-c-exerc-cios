#include <stdio.h>

int main(){
	float eleitores,brancos,nulos,validos,pb,pn,pv;
	printf("Digite o numero de eleitores\n");
	scanf("%f",&eleitores);
	printf("Digite votos validos\n");
	scanf("%f",&validos);
	printf("Digite votos brancos\n");
	scanf("%f",&brancos);
	printf("Digite votos nulos\n");
	scanf("%f",&nulos);
	pv=(validos*100)/eleitores;
	pb=(brancos*100)/eleitores;
	pn=(nulos*100)/eleitores;
	printf("Brancos %f  Nulos %f  Validos %f ",pb,pn,pv);
}