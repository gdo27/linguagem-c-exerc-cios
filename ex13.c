#include <stdio.h>

int main(){
	float custo,final;
	printf("Digite o custo de fabrica\n");
	scanf("%f",&custo);
	final=custo+(custo*0.28)+(custo*0.45);
	printf("Custo final %f",final);
}