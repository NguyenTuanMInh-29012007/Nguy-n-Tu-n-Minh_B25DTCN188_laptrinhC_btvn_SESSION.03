#include<stdio.h>
int main(){
	float Celsius,Fahrenheit;
	
	printf("nhap nhiet do Celsius: ");
	scanf("%f",&Celsius);
	
	Fahrenheit = Celsius * 9/5 + 32;
	
	printf("\nNhiet do theo do Fahrenheit: %.2f",Fahrenheit);
	
	return 0;
}
