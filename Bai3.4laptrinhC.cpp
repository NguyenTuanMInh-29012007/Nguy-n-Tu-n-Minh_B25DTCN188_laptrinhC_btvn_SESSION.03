#include<stdio.h>
int main(){
	float Toan,Van,Anh,Tong, Diemtrungbinh;
	
	printf("Diem Toan: ");
	scanf("%f",&Toan);
	
	printf("Diem Van: ");
	scanf("%f",&Van);
	
	printf("Diem Anh: ");
	scanf("%f",&Anh);
	
	Tong = Toan + Van + Anh;
	printf("\nTongdiem = %.2f",Tong);
	
	Diemtrungbinh = Tong / 3;
	printf("\nDiem trung binh = %.2f",Diemtrungbinh);
	
	return 0;
	
}
