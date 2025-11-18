#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

void displayList(const Student studentList[], int count) {
    printf("\nDANH SACH SINH VIEN HIEN TAI: %d SV\n", count);
    printf("--------------------------------------------------\n");
    printf("%-5s| %-25s| %-5s| %s\n", "ID", "TEN", "TUOI", "SDT");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < count; ++i) {
        printf("%-5d| %-25s| %-5d| %s\n",
               studentList[i].id,
               studentList[i].name,
               studentList[i].age,
               studentList[i].phoneNumber);
    }
    printf("\n");
}

void addStudent(Student studentList[], int *count) {
    if (*count >= 50) {
        printf("Mang da day, khong the them.\n");
        return;
    }

    Student newStudent;
    
    if (*count > 0) {
        newStudent.id = studentList[*count - 1].id + 1; 
    } else {
        newStudent.id = 101; 
    }

    printf("\nNhap thong tin sinh vien can them:\n");
    
    printf("Ten: ");
    fgets(newStudent.name, 50, stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0; 
    
    printf("Tuoi: ");
    scanf("%d", &newStudent.age);
    getchar(); 
    printf("So dien thoai: ");
    scanf("%s", newStudent.phoneNumber);
    
    studentList[*count] = newStudent;

    (*count)++;

    printf("Da them sinh vien %s thanh cong!\n", newStudent.name);
}

int main() {
    Student studentList[50];
    int currentCount = 5;


    studentList[0].id = 1;
    strcpy(studentList[0].name, "Nguyen Van A");
    studentList[0].age = 20;
    strcpy(studentList[0].phoneNumber, "0836593756");

    studentList[1].id = 2;
    strcpy(studentList[1].name, "Nguyen Van B");
    studentList[1].age = 21;
    strcpy(studentList[1].phoneNumber, "0395634283");

    studentList[2].id = 3;
    strcpy(studentList[2].name, "Nguyen Van C");
    studentList[2].age = 19;
    strcpy(studentList[2].phoneNumber, "0936458364");

    studentList[3].id = 4;
    strcpy(studentList[3].name, "Nguyen Van D");
    studentList[3].age = 22;
    strcpy(studentList[3].phoneNumber, "0382658372");

    studentList[4].id = 5;
    strcpy(studentList[4].name, "Nguyen Van E");
    studentList[4].age = 20;
    strcpy(studentList[4].phoneNumber, "0926542745");

    
    printf("KHOI TAO DU LIEU BAN DAU:\n");
    displayList(studentList, currentCount);

    addStudent(studentList, &currentCount);

    printf("HIEN THI SAU KHI THEM:\n");
    displayList(studentList, currentCount);

    return 0;
}
