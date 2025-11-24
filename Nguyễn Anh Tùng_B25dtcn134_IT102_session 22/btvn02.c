#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact list[100];
    int n = 0;    
    int choice;
    char searchName[50];
    int found;

    do {
        printf("\n======MENU DANH BA======\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("\n======THEM LIEN HE======\n");
                getchar();  

                printf("Nhap ten: ");
                fgets(list[n].name, sizeof(list[n].name), stdin);

                printf("Nhap so dien thoai: ");
                fgets(list[n].phoneNumber, sizeof(list[n].phoneNumber), stdin);

                printf("Nhap email: ");
                fgets(list[n].email, sizeof(list[n].email), stdin);

                n++;
                printf("Them thanh cong!\n");
                break;

            case 2:
                printf("\n======DANH SACH LIEN HE======\n");
                for (int i = 0; i < n; i++) {
                    printf("Lien he %d:\n", i + 1);
                    printf("Ten : %s", list[i].name);
                    printf("SDT : %s", list[i].phoneNumber);
                    printf("Email: %s\n", list[i].email);
                }
                if (n == 0) printf("Danh ba rong!\n");
                break;

            case 3:
                printf("\n======TIM KIEM LIEN HE======\n");
                getchar();
                printf("Nhap ten can tim: ");
                fgets(searchName, sizeof(searchName), stdin);

                found = 0;
                for (int i = 0; i < n; i++) {
                    if (strcmp(list[i].name, searchName) == 0) {
                        printf("Tim thay!\n");
                        printf("Ten : %s", list[i].name);
                        printf("SDT : %s", list[i].phoneNumber);
                        printf("Email: %s\n", list[i].email);
                        found = 1;
                        break;
                    }
                }
                if (!found){
                	printf("Khong tim thay ten nay!\n");
				} 
                break;

            case 4:
                printf("\n======XOA LIEN HE======\n");
                getchar();
                printf("Nhap ten can xoa: ");
                fgets(searchName, sizeof(searchName), stdin);

                found = -1;
                for (int i = 0; i < n; i++) {
                    if (strcmp(list[i].name, searchName) == 0) {
                        found = i;
                        break;
                    }
                }

                if (found != -1) {
                    for (int i = found; i < n - 1; i++) {
                        list[i] = list[i + 1];
                    }
                    n--;
                    printf("Xoa thanh cong!\n");
                } else {
                    printf("Khong tim thay de xoa!\n");
                }
                break;

            case 5:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 5);

    return 0;
}

