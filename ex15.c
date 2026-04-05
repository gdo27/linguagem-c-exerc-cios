#include <stdio.h>

int main(){
	float f,c;
	printf("Digite Fahrenheit\n");
	scanf("%f",&f);
	c=(f-32)*5/9;
	printf("Celsius %f",c);
}