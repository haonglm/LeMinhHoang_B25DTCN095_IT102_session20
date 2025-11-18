#include<stdio.h>

struct 	InfoStudent{
	char name[100];
	int age;
	char PhoneNumber[20];
}; 

int main(){
	struct InfoStudent info = {
		"le minh hoang", 18, "0385676716"
	};
	printf("ten cua ban la %s\n",info.name);
	printf("tuoi cua ban la %d\n",info.age);
	printf("sdt cua ban la %s\n",info.PhoneNumber);

	return 0;
}
