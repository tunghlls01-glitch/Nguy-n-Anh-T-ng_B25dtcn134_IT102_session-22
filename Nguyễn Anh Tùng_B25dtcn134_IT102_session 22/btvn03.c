#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct SinhVien {
    char id[20];
    char name[50];
    struct Date birth;
    char address[100];
    char phone[20];
};

void inputStudents(struct SinhVien list[], int *n) {
    printf("Nhap so luong sinh vien: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\n--- Sinh vien %d ---\n", i + 1);

        printf("Ma sinh vien: ");
        fgets(list[i].id, sizeof(list[i].id), stdin);
        list[i].id[strcspn(list[i].id, "\n")] = '\0';

        printf("Ho va ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Ngay sinh (ngay thang nam): ");
        scanf("%d %d %d", &list[i].birth.day, &list[i].birth.month, &list[i].birth.year);
        getchar();

        printf("Dia chi: ");
        fgets(list[i].address, sizeof(list[i].address), stdin);
        list[i].address[strcspn(list[i].address, "\n")] = '\0';

        printf("So dien thoai: ");
        fgets(list[i].phone, sizeof(list[i].phone), stdin);
        list[i].phone[strcspn(list[i].phone, "\n")] = '\0';
    }
}

void displayStudents(struct SinhVien list[], int n) {
    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("Ma SV: %s\n", list[i].id);
        printf("Ho ten: %s\n", list[i].name);
        printf("Ngay sinh: %02d/%02d/%04d\n", list[i].birth.day, list[i].birth.month, list[i].birth.year);
        printf("Dia chi: %s\n", list[i].address);
        printf("So dien thoai: %s\n", list[i].phone);
        printf("-----------------------------\n");
    }
}

void addStudent(struct SinhVien list[], int *n) {
    printf("\n--- Them sinh vien ---\n");
    getchar();

    printf("Ma sinh vien: ");
    fgets(list[*n].id, sizeof(list[*n].id), stdin);
    list[*n].id[strcspn(list[*n].id, "\n")] = '\0';

    printf("Ho va ten: ");
    fgets(list[*n].name, sizeof(list[*n].name), stdin);
    list[*n].name[strcspn(list[*n].name, "\n")] = '\0';

    printf("Ngay sinh (ngay thang nam): ");
    scanf("%d %d %d", &list[*n].birth.day, &list[*n].birth.month, &list[*n].birth.year);
    getchar();

    printf("Dia chi: ");
    fgets(list[*n].address, sizeof(list[*n].address), stdin);
    list[*n].address[strcspn(list[*n].address, "\n")] = '\0';

    printf("So dien thoai: ");
    fgets(list[*n].phone, sizeof(list[*n].phone), stdin);
    list[*n].phone[strcspn(list[*n].phone, "\n")] = '\0';

    (*n)++;
    printf("Them thanh cong!\n");
}

void deleteStudent(struct SinhVien list[], int *n) {
    char idDel[20];
    printf("\nNhap ma sinh vien can xoa: ");
    getchar();
    fgets(idDel, sizeof(idDel), stdin);
    idDel[strcspn(idDel, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(list[i].id, idDel) == 0) {
            for (int j = i; j < *n - 1; j++) {
                list[j] = list[j + 1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sinh vien!\n");
}

void updateStudent(struct SinhVien list[], int n) {
    char idUpdate[20];
    printf("\nNhap ma sinh vien can cap nhat: ");
    getchar();
    fgets(idUpdate, sizeof(idUpdate), stdin);
    idUpdate[strcspn(idUpdate, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].id, idUpdate) == 0) {
            printf("Ho va ten moi: ");
            fgets(list[i].name, sizeof(list[i].name), stdin);
            list[i].name[strcspn(list[i].name, "\n")] = '\0';

            printf("Ngay sinh moi: ");
            scanf("%d %d %d", &list[i].birth.day, &list[i].birth.month, &list[i].birth.year);
            getchar();

            printf("Dia chi moi: ");
            fgets(list[i].address, sizeof(list[i].address), stdin);
            list[i].address[strcspn(list[i].address, "\n")] = '\0';

            printf("So dien thoai moi: ");
            fgets(list[i].phone, sizeof(list[i].phone), stdin);
            list[i].phone[strcspn(list[i].phone, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay ma sinh vien!\n");
}

void sortStudents(struct SinhVien list[], int n) {
    struct SinhVien temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(list[i].name, list[j].name) > 0) {
                temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchStudent(struct SinhVien list[], int n) {
    char idSearch[20];
    printf("Nhap ma sinh vien can tim: ");
    getchar();
    fgets(idSearch, sizeof(idSearch), stdin);
    idSearch[strcspn(idSearch, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].id, idSearch) == 0) {
            printf("\n--- Thong tin sinh vien ---\n");
            printf("Ma SV: %s\n", list[i].id);
            printf("Ho ten: %s\n", list[i].name);
            printf("Ngay sinh: %d/%d/%d\n", list[i].birth.day, list[i].birth.month, list[i].birth.year);
            printf("Dia chi: %s\n", list[i].address);
            printf("So dien thoai: %s\n", list[i].phone);
            return;
        }
    }
    printf("Khong tim thay ma sinh vien!\n");
}

int main() {
    struct SinhVien list[100];
    int n = 0, choice;

    do {
        printf("\n===== MENU QUAN LY SINH VIEN =====\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin theo ma\n");
        printf("6. Sap xep theo ten (A-Z)\n");
        printf("7. Tim kiem theo ma sinh vien\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1 : 
				inputStudents(list, &n); 
				break;
            case 2 : 
				displayStudents(list, n); 
				break;
            case 3 : 
				addStudent(list, &n); 
				break;
            case 4 : 
				deleteStudent(list, &n); 
				break;
            case 5 : 
				updateStudent(list, n); 
				break;
            case 6 : 
				sortStudents(list, n); 
				break;
            case 7 : 
				searchStudent(list, n); 
				break;
            case 8 : 
				printf("Thoat chuong trinh!!!\n"); 
				break;
            default : 
				printf("Lua chon khong hop le!!!\n");
        }
    } while (choice != 0);

    return 0;
}

