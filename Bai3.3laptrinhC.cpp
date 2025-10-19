#include<stdio.h> 
#include<math.h> 
int main(){
	float r , Chuvi, Dientich;
	
	printf("Nhap ban kinh hinh tron: ");
	scanf("%f",&r);
	
	Chuvi =  2*M_PI *r; 
	printf("Chu vi hinh tron la: %.2f",Chuvi);
	
	Dientich = M_PI*pow(r,2);
	printf("\nDien tich hinh tron la: %.2f", Dientich);
	
	return 0; 
} 
