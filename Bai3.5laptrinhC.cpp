#include<stdio.h>
#include<string.h>
int main(){
	int n;
	 
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	getchar();
	
	char name [50][50];
	int age[50];
	int phone[50];
	char email [50][50];
	
	for(int i=0; i<n; i++){
		printf("\nNhap thong tin sinh vien thu :%d\n",i+1);
		
		printf("Ho va Ten : ");
		fgets(name[i],sizeof(name[i]), stdin);
		name[i][strcspn(name[i], "\n")]= '\0';
		
		printf("Tuoi: ");
		scanf("%d", &age[i]);
		getchar();
		
		printf("So dien thoai: ");
		scanf("%d",&phone[i]);
		getchar();
		
		printf("emai: ");
		fgets(email[i],sizeof(email[i]), stdin);
		email[i][strcspn(email[i],"\n")] = '\0';
	}
	    printf("\n===== DANH SACH SINH VIEN =====");
		printf("\n|%-5s| %-25s| %-10s| %-20s| %-35s|\n","STT","Ho va Ten","Tuoi","So dien thoai","Email");
		
		for (int i=0; i<n ; i++) {
			printf("|%-5d| %-25s| %-10d| %-20d| %-35s|\n",i+1,name[i], age[i],phone[i],email[i]);
			
		}
return 0; 
} 
