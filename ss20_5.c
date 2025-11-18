#include<stdio.h>
#include<string.h>

struct 	InfoStudent{
	int id;
	char name[100];
	int age;
	char phoneNumber[20];
}; 

int main(){
	struct InfoStudent info[50] = {
        {1, "Nguyen Van A", 18, "55725562"},
        {2, "Nguyen Van B", 18, "55718310"},
        {3, "Nguyen Van C", 18, "55891362"},
        {4, "Nguyen Van D", 18, "59173832"},
        {5, "Nguyen Van E", 18, "58136162"}
    };
	
	for(int i = 5; i < 50; i++){
		info[i].id = 0;
		info[i].name[0] = '\0';
		info[i].age = 0;
		info[i].phoneNumber[0] = '\0';
	}
	
	int searchID;
	printf("nhap ID sinh vien can tim de sua: ");
	if(scanf("%d",&searchID) != 1){
		printf("ID sinh vien khong hop le !!!\n");
		return 0;
	} 
	getchar();
	
	int foundIndex = -1;
	for(int i = 0; i < 50; i++){
		if(info[i].id == searchID){
			foundIndex = i;
			break;
		} 
	} 
	
	if(foundIndex == -1){
		printf("khong tim thay sinh vien co id = %d",searchID);
	}else {
		printf("da tim thay sinh vien co id = %d\n",info[foundIndex].id);
		printf("thong tin cu: \n");
		printf("ten: %s\n",info[foundIndex].name);
		printf("tuoi: %d\n",info[foundIndex].age); 
	
		printf("nhap ten moi: "); 
		fgets(info[foundIndex].name, sizeof(info[foundIndex].name), stdin);
		info[foundIndex].name[strcspn(info[foundIndex].name, "\n")] = '\0';
	
		int newAge;
		printf("nhap tuoi moi: ");
		if(scanf("%d",&newAge) == 1){
			info[foundIndex].age = newAge; 
		}else{
			printf("gia tri khong hop le, su dung gia tri cu.\n");
			getchar();
		}
		getchar();
		printf("da cap nhat thong tin moi.\n");
	}
	
	printf("====bang thong tin sinh vien====\n");
	for(int i = 0; i < 50; i++){
		if(info[i].id != 0){
			printf("\n id: %d\n",info[i].id);
			printf("\n ten: %s\n",info[i].name);
			printf("\n tuoi: %d\n",info[i].age);
			printf("\n SDT: %s\n",info[i].phoneNumber);
		}
	}
	return 0; 
} 
