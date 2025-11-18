#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#define MAX_MENU 100
#define MAX_NAME 100
#define LINE_LEN 256

typedef struct {
    int id;
    char name[MAX_NAME];
    double price;
} Dish;

void strip_newline(char *s) {
    size_t n = strlen(s);
    if (n > 0 && s[n-1] == '\n') s[n-1] = '\0';
}

int strcmp_ci(const char *a, const char *b) {
    while (*a && *b) {
        char ca = tolower((unsigned char)*a);
        char cb = tolower((unsigned char)*b);
        if (ca < cb) return -1;
        if (ca > cb) return 1;
        a++; b++;
    }
    if (*a) return 1;
    if (*b) return -1;
    return 0;
}

void print_menu(Dish menu[], int size) {
    if (size == 0) {
        printf("Menu rong.\n");
        return;
    }
    for (int i = 0; i < size; i++) {
        printf("Dish %d:\n", i);
        printf("1. id: %d\n", menu[i].id);
        printf("2. name: %s\n", menu[i].name);
        printf("3. price: %.2f\n", menu[i].price);
        printf("-------------------------\n");
    }
}

void insert_dish(Dish menu[], int *size) {
    if (*size >= MAX_MENU) {
        printf("Menu da day, khong the them.\n");
        return;
    }

    int pos;
    char line[LINE_LEN];
    printf("Nhap vi tri muon chen (0 - %d): ", *size);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    pos = atoi(line);

    if (pos < 0 || pos > *size) {
        printf("Vi tri khong hop le.\n");
        return;
    }

    Dish d;
    printf("Nhap id: ");
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    d.id = atoi(line);

    printf("Nhap ten: ");
    if (fgets(d.name, sizeof(d.name), stdin) == NULL) return;
    strip_newline(d.name);

    printf("Nhap price: ");
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    d.price = atof(line);

    for (int i = *size; i > pos; i--) {
        menu[i] = menu[i-1];
    }
    menu[pos] = d;
    (*size)++;
    printf("Chen thanh cong vao vi tri %d.\n", pos);
}

void edit_dish(Dish menu[], int size) {
    if (size == 0) {
        printf("Menu rong.\n");
        return;
    }
    char line[LINE_LEN];
    int pos;
    printf("Nhap vi tri muon sua (0 - %d): ", size - 1);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    pos = atoi(line);
    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le.\n");
        return;
    }

    printf("Sua Dish o vi tri %d (nhan Enter de bo qua truong):\n", pos);

    printf("Id hien tai: %d\nNhap id moi: ", menu[pos].id);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    if (line[0] != '\n') menu[pos].id = atoi(line);

    printf("Name hien tai: %s\nNhap ten moi: ", menu[pos].name);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    if (line[0] != '\n') {
        strip_newline(line);
        strncpy(menu[pos].name, line, MAX_NAME - 1);
        menu[pos].name[MAX_NAME - 1] = '\0';
    }

    printf("Price hien tai: %.2f\nNhap price moi: ", menu[pos].price);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    if (line[0] != '\n') menu[pos].price = atof(line);

    printf("Da sua.\n");
}

void delete_dish(Dish menu[], int *size) {
    if (*size == 0) {
        printf("Menu rong.\n");
        return;
    }
    char line[LINE_LEN];
    int pos;
    printf("Nhap vi tri muon xoa (0 - %d): ", *size - 1);
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    pos = atoi(line);
    if (pos < 0 || pos >= *size) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for (int i = pos; i < (*size) - 1; i++) {
        menu[i] = menu[i+1];
    }
    (*size)--;
    printf("Da xoa phan tu o vi tri %d.\n", pos);
}

void sort_price_desc(Dish menu[], int size) {
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            if (menu[i].price < menu[j].price) {
                Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
    printf("Da sap xep giam dan theo price.\n");
}

void sort_price_asc(Dish menu[], int size) {
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            if (menu[i].price > menu[j].price) {
                Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
    printf("Da sap xep tang dan theo price.\n");
}

void sort_name_asc(Dish menu[], int size) {
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            if (strcmp_ci(menu[i].name, menu[j].name) > 0) {
                Dish tmp = menu[i];
                menu[i] = menu[j];
                menu[j] = tmp;
            }
        }
    }
}

void linear_search_by_name(Dish menu[], int size) {
    if (size == 0) {
        printf("Menu rong.\n");
        return;
    }
    char key[MAX_NAME], line[LINE_LEN];
    printf("Nhap ten can tim (hoat bo): ");
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    strip_newline(line);
    strncpy(key, line, MAX_NAME-1); key[MAX_NAME-1] = '\0';

    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp_ci(menu[i].name, key) == 0) {
            printf("Tim thay o vi tri %d: id=%d, name=%s, price=%.2f\n",
                   i, menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay mon co ten \"%s\".\n", key);
}

void binary_search_by_name(Dish menu[], int size) {
    if (size == 0) {
        printf("Menu rong.\n");
        return;
    }
    char key[MAX_NAME], line[LINE_LEN];
    printf("Nhap ten can tim (cho tim kiem nhi phan): ");
    if (fgets(line, sizeof(line), stdin) == NULL) return;
    strip_newline(line);
    strncpy(key, line, MAX_NAME-1); key[MAX_NAME-1] = '\0';

    sort_name_asc(menu, size);

    int lo = 0, hi = size - 1, mid;
    int found_index = -1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        int cmp = strcmp_ci(menu[mid].name, key);
        if (cmp == 0) {
            found_index = mid;
            break;
        } else if (cmp < 0) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    if (found_index == -1) {
        printf("Khong tim thay mon co ten \"%s\".\n", key);
        return;
    }

    int left = found_index, right = found_index;
    while (left - 1 >= 0 && strcmp_ci(menu[left-1].name, key) == 0) left--;
    while (right + 1 < size && strcmp_ci(menu[right+1].name, key) == 0) right++;

    printf("Tim thay cac mon co ten \"%s\" o vi tri %d den %d (da sap xep theo ten):\n", key, left, right);
    for (int i = left; i <= right; i++) {
        printf("vi tri %d -> id=%d, name=%s, price=%.2f\n", i, menu[i].id, menu[i].name, menu[i].price);
    }
}

void sort_submenu(Dish menu[], int size) {
    char line[LINE_LEN];
    while (1) {
        printf("\n--- Menu sap xep ---\n");
        printf("a. Giam dan theo price\n");
        printf("b. Tang dan theo price\n");
        printf("c. Tro ve\n");
        printf("Chon (a/b/c): ");
        if (fgets(line, sizeof(line), stdin) == NULL) return;
        if (line[0] == 'a') {
            sort_price_desc(menu, size);
            return;
        } else if (line[0] == 'b') {
            sort_price_asc(menu, size);
            return;
        } else if (line[0] == 'c') {
            return;
        } else {
            printf("Lua chon khong hop le.\n");
        }
    }
}

void search_submenu(Dish menu[], int size) {
    char line[LINE_LEN];
    while (1) {
        printf("\n--- Menu tim kiem ---\n");
        printf("a. Tim tuyen tinh theo name\n");
        printf("b. Tim nhi phan theo name\n");
        printf("c. Tro ve\n");
        printf("Chon (a/b/c): ");
        if (fgets(line, sizeof(line), stdin) == NULL) return;
        if (line[0] == 'a') {
            linear_search_by_name(menu, size);
            return;
        } else if (line[0] == 'b') {
            binary_search_by_name(menu, size);
            return;
        } else if (line[0] == 'c') {
            return;
        } else {
            printf("Lua chon khong hop le.\n");
        }
    }
}

int main() {
    Dish menu[MAX_MENU];
    int size = 5;

    /* Kh?i t?o 5 ph?n t? s?n có */
    menu[0].id = 1; strncpy(menu[0].name, "Pho Bo", MAX_NAME); menu[0].name[MAX_NAME-1] = '\0'; menu[0].price = 30000;
    menu[1].id = 2; strncpy(menu[1].name, "Bun Cha", MAX_NAME); menu[1].name[MAX_NAME-1] = '\0'; menu[1].price = 45000;
    menu[2].id = 3; strncpy(menu[2].name, "Com Tam", MAX_NAME); menu[2].name[MAX_NAME-1] = '\0'; menu[2].price = 40000;
    menu[3].id = 4; strncpy(menu[3].name, "Banh Mi", MAX_NAME); menu[3].name[MAX_NAME-1] = '\0'; menu[3].price = 20000;
    menu[4].id = 5; strncpy(menu[4].name, "Goi Cuon", MAX_NAME); menu[4].name[MAX_NAME-1] = '\0'; menu[4].price = 35000;

    char line[LINE_LEN];
    while (1) {
        printf("\n====== MENU CHUC NANG ======\n");
        printf("1. In ra cac phan tu trong menu (dinh dang 1. member: value)\n");
        printf("2. Them mot phan tu vao vi tri chi dinh\n");
        printf("3. Sua mot phan tu o vi tri chi dinh\n");
        printf("4. Xoa mot phan tu o vi tri chi dinh\n");
        printf("5. Sap xep cac phan tu (co menu con)\n");
        printf("6. Tim kiem phan tu theo name\n");
        printf("7. Thoat\n");
        printf("Chon chuc nang (1-7): ");

        if (fgets(line, sizeof(line), stdin) == NULL) break;
        int choice = atoi(line);

        switch (choice) {
            case 1:
                print_menu(menu, size);
                break;
            case 2:
                insert_dish(menu, &size);
                break;
            case 3:
                edit_dish(menu, size);
                break;
            case 4:
                delete_dish(menu, &size);
                break;
            case 5:
                sort_submenu(menu, size);
                break;
            case 6:
                search_submenu(menu, size);
                break;
            case 7:
                printf("Thoat chuong trinh. Tam biet!\n");
                return 0;
            default:
                printf("Lua chon khong hop le. Vui long chon 1-7.\n");
        }
    }

    return 0;
}


