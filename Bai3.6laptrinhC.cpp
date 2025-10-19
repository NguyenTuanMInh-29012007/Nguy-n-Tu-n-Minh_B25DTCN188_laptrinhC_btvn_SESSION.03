#include<stdio.h>
int main(){
	float dodaicanhday, chieucao, dientichtamgiac;
	
	printf("do dai canh day: ");
	scanf("%f",&dodaicanhday);
	
	printf("chieu cao: ");
	scanf("%f",&chieucao);
	
	dientichtamgiac = 0.5*dodaicanhday*chieucao;
	
	printf("\nDien tich tam giac: %.2f",dientichtamgiac);
	
	return 0;
	
	
}
