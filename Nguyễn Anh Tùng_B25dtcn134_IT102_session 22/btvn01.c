#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student list[100];
    int n = 0;       
    int choice;
    float sum;
    
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so luong hoc sinh: ");
                scanf("%d", &n);

                for (int i = 0; i < n; i++) {
                    printf("\nHoc sinh thu %d:\n", i + 1);

                    printf("Nhap ten: ");
                    getchar(); 
                    fgets(list[i].name, sizeof(list[i].name), stdin);

                    printf("Nhap tuoi: ");
                    scanf("%d", &list[i].age);

                    printf("Nhap diem: ");
                    scanf("%f", &list[i].grade);
                }
                break;

            case 2:
                printf("\n======DANH SACH HOC SINH======\n");
                for (int i = 0; i < n; i++) {
                    printf("Hoc sinh %d:\n", i + 1);
                    printf("Ten : %s", list[i].name);
                    printf("Tuoi: %d\n", list[i].age);
                    printf("Diem: %.2f\n\n", list[i].grade);
                }
                break;

            case 3:
                sum = 0;
                for (int i = 0; i < n; i++) {
                    sum += list[i].grade;
                }
                if (n > 0) {
                    printf("Diem trung binh: %.2f\n", sum / n);
                } else {
                    printf("Chua co du lieu de tinh.\n");
                }
                break;

            case 4:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 4);

    return 0;
}

