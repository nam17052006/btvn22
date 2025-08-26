#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

int main() {
    struct Contact contacts[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Add lien he moi\n");
        printf("2. Show all contact\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: {
                printf("\nNhap thong tin lien he:\n");
                printf("Ten: ");
                fgets(contacts[n].name, sizeof(contacts[n].name), stdin);
                contacts[n].name[strcspn(contacts[n].name, "\n")] = '\0';

                printf("So dien thoai: ");
                fgets(contacts[n].phoneNumber, sizeof(contacts[n].phoneNumber), stdin);
                contacts[n].phoneNumber[strcspn(contacts[n].phoneNumber, "\n")] = '\0';

                printf("Email: ");
                fgets(contacts[n].email, sizeof(contacts[n].email), stdin);
                contacts[n].email[strcspn(contacts[n].email, "\n")] = '\0';

                n++;
                printf("Da them lien he moi!\n");
                break;
            }
            case 2: {
                printf("\nDANH SACH LIEN HE:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d. Ten: %s | SDT: %s | Email: %s\n",
                           i + 1, contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
                }
                break;
            }
            case 3: {
                char searchName[50];
                int found = 0;
                printf("Nhap ten can tim: ");
                fgets(searchName, sizeof(searchName), stdin);
                searchName[strcspn(searchName, "\n")] = '\0';

                for (int i = 0; i < n; i++) {
                    if (strcmp(contacts[i].name, searchName) == 0) {
                        printf("Tim thay: Ten: %s | SDT: %s | Email: %s\n",
                               contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
                        found = 1;
                        break;
                    }
                }
                if (!found) {
                    printf("Khong tim thay lien he voi ten: %s\n", searchName);
                }
                break;
            }
            case 4: {
                char delName[50];
                int found = 0;
                printf("Nhap ten can xoa: ");
                fgets(delName, sizeof(delName), stdin);
                delName[strcspn(delName, "\n")] = '\0';

                for (int i = 0; i < n; i++) {
                    if (strcmp(contacts[i].name, delName) == 0) {
                        for (int j = i; j < n - 1; j++) {
                            contacts[j] = contacts[j + 1];
                        }
                        n--;
                        found = 1;
                        printf("Da xoa lien he co ten: %s\n", delName);
                        break;
                    }
                }
                if (!found) {
                    printf("Khong tim thay lien he co ten: %s\n", delName);
                }
                break;
            }
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 5);

    return 0;
}
