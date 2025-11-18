#include<stdio.h>
#include<string.h>

struct 	InfoStudent{
	char name[100];
	int age;
	char phoneNumber[20];
}; 

int main(){
	struct InfoStudent info;
	printf("moi ban nhap ten: ");
	fgets(info.name, 100, stdin);
	printf("moi ban nhap tuoi: ");
	scanf("%d",&info.age);
	getchar();
	printf("moi ban nhap so dien thoai: ");
	fgets(info.phoneNumber, sizeof(info.phoneNumber), stdin);
	
	printf("ten cua ban la %s\n",info.name);
	printf("tuoi cua ban la %d\n",info.age);
	printf("sdt cua ban la %s\n",info.phoneNumber);
	
	return 0;
}
