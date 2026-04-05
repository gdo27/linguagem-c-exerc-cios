#include <stdio.h>

int main(){
	int n1,n2,op;
	float r;
	printf("Digite n1\n");
	scanf("%d",&n1);
	printf("Digite n2\n");
	scanf("%d",&n2);
	printf("Operacao\n");
	scanf("%d",&op);
	if(op==1)
		r=n1+n2;
	else
		if(op==2)
			r=n1-n2;
		else
			if(op==3)
				r=n1/n2;
			else
				r=n1*n2;
	printf("Resultado %f",r);
}