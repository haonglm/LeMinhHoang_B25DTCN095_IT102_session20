#include<stdio.h>
#include<string.h>

struct 	InfoStudent{
	char name[100];
	int age;
	char phoneNumber[20];
}; 

int main(){
	
	struct InfoStudent info[5] = {
		{"nguyen van A", 18, "55725562"},
		{"nguyen van B", 18, "55718310"},
		{"nguyen van C", 18, "55891362"},
		{"nguyen van D", 18, "59173832"},
		{"nguyen van E", 18, "58136162"}
	};
	for(int i = 0; i < 5; i++){
		printf("ten cua sv%d la %s\n",i+1,info[i].name);
		printf("tuoi cua sv%d la %d\n",i+1,info[i].age);
		printf("sdt cua sv%d la %s\n\n",i+1,info[i].phoneNumber);
	}


	return 0;
}
