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
    int idDelete, index = -1;

    printf("Nhap id sinh vien muon xoa: ");
    scanf("%d", &idDelete);

    for (int i = 0; i < size; i++) {
        if (students[i].id == idDelete) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Sinh vien co id %d khong ton tai.\n", idDelete);
    } else {

        for (int i = index; i < size - 1; i++) {
            students[i] = students[i + 1];
        }
        size--;
        printf("Da xoa sinh vien co id %d thanh cong!\n", idDelete);
    }

    printf("\n===== Danh sach sinh vien sau khi xoa =====\n");
    for (int i = 0; i < size; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}

