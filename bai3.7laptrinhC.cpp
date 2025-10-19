#include<stdio.h>
int main(){
	int n,a,b,c,d,S;
	
	printf("nhap mot so nguyen co 4 chu so : ");
	scanf("%d",&n);
	
	a = n/1000;
	b = (n/100)%10;
	c = (n/10)%10;
	d = n % 10; 
	
	S = a + b+ c+ d;
	printf("\nTong cac chu so S = %d",S);
	
	return 0; 
} 
