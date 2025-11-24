
#include <stdio.h>
#include <string.h>

#define MAX 100

struct Date {
    int day;
    int month;
    int year;
};

struct Order {
    char code[20];
    char customerName[50];
    struct Date orderDate;
    float totalMoney;
    char status[30];
};

void inputOrder(struct Order list[], int *n) {
    if (*n >= MAX) {
        printf("Danh sach da day!\n");
        return;
    }

    printf("Nhap ma don hang: ");
    fflush(stdin);
    gets(list[*n].code);

    printf("Nhap ten khach hang: ");
    fflush(stdin);
    gets(list[*n].customerName);

    printf("Nhap ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &list[*n].orderDate.day,
                      &list[*n].orderDate.month,
                      &list[*n].orderDate.year);

    printf("Nhap tong tien: ");
    scanf("%f", &list[*n].totalMoney);

    printf("Nhap trang thai (Dang xu ly / Da giao / Huy): ");
    fflush(stdin);
    gets(list[*n].status);

    (*n)++;
    printf("Them don hang thanh cong!\n");
}

void displayOrders(struct Order list[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("\nDon hang %d:\n", i + 1);
        printf("Ma don hang: %s\n", list[i].code);
        printf("Ten khach hang: %s\n", list[i].customerName);
        printf("Ngay dat: %d/%d/%d\n",
               list[i].orderDate.day,
               list[i].orderDate.month,
               list[i].orderDate.year);
        printf("Tong tien: %.2f\n", list[i].totalMoney);
        printf("Trang thai: %s\n", list[i].status);
    }
}

void updateStatus(struct Order list[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char searchCode[20];
    printf("Nhap ma don hang can cap nhat: ");
    fflush(stdin);
    gets(searchCode);

    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].code, searchCode) == 0) {
            printf("Nhap trang thai moi: ");
            fflush(stdin);
            gets(list[i].status);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay don hang!\n");
}

void deleteOrder(struct Order list[], int *n) {
    if (*n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char deleteCode[20];
    printf("Nhap ma don hang can xoa: ");
    fflush(stdin);
    gets(deleteCode);

    for (int i = 0; i < *n; i++) {
        if (strcmp(list[i].code, deleteCode) == 0) {
            for (int j = i; j < *n - 1; j++) {
                list[j] = list[j + 1];
            }
            (*n)--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay don hang!\n");
}

void sortByTotalMoney(struct Order list[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (list[i].totalMoney > list[j].totalMoney) { 
                struct Order temp = list[i];
                list[i] = list[j];
                list[j] = temp;
            }
        }
    }

    printf("Sap xep thanh cong!\n");
}

void searchByCode(struct Order list[], int n) {
    if (n == 0) {
        printf("Danh sach rong!\n");
        return;
    }

    char searchCode[20];
    printf("Nhap ma don hang can tim: ");
    fflush(stdin);
    gets(searchCode);

    for (int i = 0; i < n; i++) {
        if (strcmp(list[i].code, searchCode) == 0) {
            printf("\n=======Thong tin don hang=======\n");
            printf("Ma don hang: %s\n", list[i].code);
            printf("Ten khach: %s\n", list[i].customerName);
            printf("Ngay dat: %d/%d/%d\n",
                   list[i].orderDate.day,
                   list[i].orderDate.month,
                   list[i].orderDate.year);
            printf("Tong tien: %.2f\n", list[i].totalMoney);
            printf("Trang thai: %s\n", list[i].status);
            return;
        }
    }

    printf("Khong tim thay don hang!\n");
}

int main() {
    struct Order list[MAX];
    int total = 0;
    int choice;

    do {
        printf("\n======MENU======\n");
        printf("1. Nhap don hang\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Cap nhat trang thai\n");
        printf("4. Xoa don hang\n");
        printf("5. Sap xep theo tong tien\n");
        printf("6. Tim kiem theo ma don hang\n");
        printf("7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: 
				inputOrder(list, &total); 
				break;
            case 2: 
				displayOrders(list, total); 
				break;
            case 3: 
				updateStatus(list, total); 
				break;
            case 4: 
				deleteOrder(list, &total); 
				break;
            case 5: 
				sortByTotalMoney(list, total); 
				break;
            case 6: 
				searchByCode(list, total); 
				break;
            case 7: 
				printf("Thoat chuong trinh!\n"); 
				break;
            default: 
				printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}


