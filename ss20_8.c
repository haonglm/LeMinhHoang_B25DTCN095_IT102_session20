#include <stdio.h>
#include <string.h>

struct InfoStudent {
    int id;
    char name[100];
    int age;
    char phoneNumber[20];
};

int main() {
    struct InfoStudent students[50] = {
        {1, "Nguyen Van A", 18, "55725562"},
        {2, "Nguyen Van B", 18, "55718310"},
        {3, "Nguyen Van C", 18, "55891362"},
        {4, "Nguyen Van D", 19, "55911234"},
        {5, "Nguyen Van E", 20, "55678901"}
    };

    int size = 5;
    int position;

    struct InfoStudent newStudent;

    printf("Nhap vi tri muon chen (0 - %d): ", size);
    scanf("%d", &position);

    if (position < 0 || position > size) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    printf("Nhap id: ");
    scanf("%d", &newStudent.id);

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0'; 

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai: ");
    fflush(stdin);
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

    for (int i = size; i > position; i--) {
        students[i] = students[i - 1];
    }

    students[position] = newStudent;
    size++;

    printf("\n===== Danh sach sinh vien sau khi chen =====\n");
    for (int i = 0; i < size; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}

