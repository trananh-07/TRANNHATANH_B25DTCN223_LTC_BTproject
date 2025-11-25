#include <stdio.h>
#include <string.h>

struct Account {
    char accountId[20];
    char fullName[50];
    char phone[15];
    double balance;
    int status;
};

int addAccount(struct Account a[], int *n) {
    char id[20];
    printf("Nhap ID: ");
    scanf("%s", id);

    for(int i = 0; i < *n; i++) {
        if(strcmp(a[i].accountId, id) == 0) {
            printf("ID da ton tai\n");
            return 0;
        }
    }

    strcpy(a[*n].accountId, id);

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(a[*n].fullName, 50, stdin);
    a[*n].fullName[strcspn(a[*n].fullName, "\n")] = 0;

    printf("Nhap sdt: ");
    scanf("%s", a[*n].phone);

    a[*n].balance = 0;
    a[*n].status = 1;

    (*n)++;
    return 1;
}

int updateAccount(struct Account a[], int n) {
    char id[20];
    printf("Nhap ID can cap nhat: ");
    scanf("%s", id);

    for(int i = 0; i < n; i++) {
        if(strcmp(a[i].accountId, id) == 0) {

            printf("Nhap ten moi: ");
            fflush(stdin);
            fgets(a[i].fullName, 50, stdin);
            a[i].fullName[strcspn(a[i].fullName, "\n")] = 0;

            printf("Nhap sdt moi: ");
            scanf("%s", a[i].phone);

            return 1;
        }
    }

    printf("Khong tim thay ID\n");
    return 0;
}

int main() {
    struct Account a[100];
    int n = 0;
    int choice;

    do {
        printf("\n===================MENU================\n");
        printf("1. Them tai khoan\n");
        printf("2. Cap nhat tai khoan\n");
        printf("3. quan ly trang thai\n");
        printf("4. tra cuu\n");
        printf("5. phan trang\n");
        printf("6. sap xep danh sach\n");
        printf("7. giao dich chuyen khoan\n");
        printf("8. lich su giao dich\n");
        printf("0. Thoat\n");
        printf("=========================================\n"); 
        printf("Chon: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addAccount(a, &n);
                break;
            case 2:
                updateAccount(a, n);
                break;
            case 3:
                break;
            case 4:
            	break;
            case 5:
            	break;
            case 6:
			    break;
			case 7:
			    break;
			case 8:
			    break;
			case 9:
			    break;	
            default:
                printf("Khong hop le\n");
        }
    } while(choice != 0);

    return 0;
}

