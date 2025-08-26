#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student students[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Tinh diem trung binh tat ca sinh vien\n");
        printf("4. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so luong sinh vien: ");
                scanf("%d", &n);
                getchar();
                for (int i = 0; i < n; i++) {
                    printf("\nSinh vien thu %d:\n", i + 1);
                    printf("Ten: ");
                    fgets(students[i].name, sizeof(students[i].name), stdin);
                    students[i].name[strcspn(students[i].name, "\n")] = '\0';

                    printf("Tuoi: ");
                    scanf("%d", &students[i].age);

                    printf("Diem trung binh: ");
                    scanf("%f", &students[i].grade);
                    getchar();
                }
                break;
            }
            case 2: {
                printf("\nDANH SACH SINH VIEN:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d. Ten: %s | Tuoi: %d | Diem TB: %.2f\n",
                           i + 1, students[i].name, students[i].age, students[i].grade);
                }
                break;
            }
            case 3: {
                if (n == 0) {
                    printf("Chua co sinh vien nao!\n");
                } else {
                    float sum = 0;
                    for (int i = 0; i < n; i++) {
                        sum += students[i].grade;
                    }
                    printf("Diem trung binh cua tat ca sinh vien: %.2f\n", sum / n);
                }
                break;
            }
            case 4:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 4);

    return 0;
}
