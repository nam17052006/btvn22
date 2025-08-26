#include <stdio.h>
#include <string.h>

struct Date {
    int day, month, year;
};

struct Order {
    char orderID[20];
    char customerName[50];
    struct Date orderDate;
    float total;
    char status[20];
};

struct Order orders[100];
int n = 0;

void addOrder() {
    printf("\nNhap ma don hang: ");
    scanf("%s", orders[n].orderID);
    getchar();
    printf("Nhap ten khach hang: ");
    fgets(orders[n].customerName, sizeof(orders[n].customerName), stdin);
    orders[n].customerName[strcspn(orders[n].customerName, "\n")] = '\0';

    printf("Nhap ngay dat hang (dd mm yyyy): ");
    scanf("%d %d %d", &orders[n].orderDate.day, &orders[n].orderDate.month, &orders[n].orderDate.year);

    printf("Nhap tong tien: ");
    scanf("%f", &orders[n].total);
    getchar();

    printf("Nhap trang thai (Dang xu ly/Da giao/Huy): ");
    fgets(orders[n].status, sizeof(orders[n].status), stdin);
    orders[n].status[strcspn(orders[n].status, "\n")] = '\0';

    n++;
    printf("Them don hang thanh cong!\n");
}

void displayOrders() {
    if (n == 0) {
        printf("Chua co don hang nao!\n");
        return;
    }
    printf("\n===== DANH SACH DON HANG =====\n");
    for (int i = 0; i < n; i++) {
        printf("%d. Ma: %s | KH: %s | Date: %02d/%02d/%04d | Total: %.2f | Trang thai: %s\n",
               i + 1, orders[i].orderID, orders[i].customerName,
               orders[i].orderDate.day, orders[i].orderDate.month, orders[i].orderDate.year,
               orders[i].total, orders[i].status);
    }
}

void updateStatus() {
    char id[20];
    printf("\nNhap ma don hang can cap nhat: ");
    scanf("%s", id);
    for (int i = 0; i < n; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf("Trang thai hien tai: %s\n", orders[i].status);
            getchar();
            printf("Nhap trang thai moi: ");
            fgets(orders[i].status, sizeof(orders[i].status), stdin);
            orders[i].status[strcspn(orders[i].status, "\n")] = '\0';
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

void deleteOrder() {
    char id[20];
    printf("\nNhap ma don hang can xoa: ");
    scanf("%s", id);
    for (int i = 0; i < n; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            for (int j = i; j < n - 1; j++) {
                orders[j] = orders[j + 1];
            }
            n--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

void sortOrders() {
    int choice;
    printf("\n1. Tang dan\n2. Giam dan\nChon cach sap xep: ");
    scanf("%d", &choice);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            int condition = (choice == 1) ? (orders[i].total > orders[j].total)
                                          : (orders[i].total < orders[j].total);
            if (condition) {
                struct Order temp = orders[i];
                orders[i] = orders[j];
                orders[j] = temp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void searchOrder() {
    char id[20];
    printf("\nNhap ma don hang can tim: ");
    scanf("%s", id);
    for (int i = 0; i < n; i++) {
        if (strcmp(orders[i].orderID, id) == 0) {
            printf("Ma: %s | KH: %s | Date: %02d/%02d/%04d | Total: %.2f | Trang thai: %s\n",
                   orders[i].orderID, orders[i].customerName,
                   orders[i].orderDate.day, orders[i].orderDate.month, orders[i].orderDate.year,
                   orders[i].total, orders[i].status);
            return;
        }
    }
    printf("Khong tim thay don hang!\n");
}

int main() {
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin don hang\n");
        printf("2. Hien thi danh sach don hang\n");
        printf("3. Cap nhat trang thai don hang\n");
        printf("4. Xoa don hang theo ma\n");
        printf("5. Sap xep don hang theo tong tien\n");
        printf("6. Tim kiem don hang theo ma\n");
        printf("7. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addOrder(); break;
            case 2: displayOrders(); break;
            case 3: updateStatus(); break;
            case 4: deleteOrder(); break;
            case 5: sortOrders(); break;
            case 6: searchOrder(); break;
            case 7: printf("Thoat chuong trinh!\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}
