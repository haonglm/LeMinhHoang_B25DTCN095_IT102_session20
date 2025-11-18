#include<stdio.h>
#include<string.h>

struct 	InfoStudent{
	int id;
	char name[100];
	int age;
	char phoneNumber[20];
}; 

int main(){
	
	struct InfoStudent info[50];
	int n = 5; 
	for(int i = 0; i < n; i++){
		info[i].id = i + 1;
		printf("\n---thong tin sinh vien thu %d---\n",i+1);
		
		printf("moi ban nhap ten: ");
		fgets(info[i].name, 100, stdin);
			
		printf("moi ban nhap tuoi: ");
		scanf("%d",&info[i].age);
		getchar();
		
		printf("moi ban nhap so dien thoai: ");
		fgets(info[i].phoneNumber, sizeof(info[i].phoneNumber), stdin);	
	}
	
	printf("=====bang thong tin sinh vien=====");
	for(int i = 0; i < 5; i++){
		printf("\n id: %d\n name: %s age: %d\n phoneNumber: %s\n ",info[i].id,info[i].name,info[i].age,info[i].phoneNumber);
	}
	
	return 0;
}

