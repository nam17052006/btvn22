#include <stdio.h>
#include <string.h>

struct Date {
    int day, month, year;
};

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[15];
};

void nhapSinhVien(struct SinhVien sv[], int *n) {
    printf("Nhap so luong sinh vien: ");
    scanf("%d", n);
    getchar();
    for (int i = 0; i < *n; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("Ma sinh vien: ");
        fgets(sv[i].maSV, sizeof(sv[i].maSV), stdin);
        sv[i].maSV[strcspn(sv[i].maSV, "\n")] = '\0';

        printf("Ho va ten: ");
        fgets(sv[i].hoTen, sizeof(sv[i].hoTen), stdin);
        sv[i].hoTen[strcspn(sv[i].hoTen, "\n")] = '\0';

        printf("Ngay sinh (dd mm yyyy): ");
        scanf("%d %d %d", &sv[i].ngaySinh.day, &sv[i].ngaySinh.month, &sv[i].ngaySinh.year);
        getchar();

        printf("Dia chi: ");
        fgets(sv[i].diaChi, sizeof(sv[i].diaChi), stdin);
        sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = '\0';

        printf("Dien thoai: ");
        fgets(sv[i].dienThoai, sizeof(sv[i].dienThoai), stdin);
        sv[i].dienThoai[strcspn(sv[i].dienThoai, "\n")] = '\0';
    }
}

void hienThiSinhVien(struct SinhVien sv[], int n) {
    printf("\nDANH SACH SINH VIEN:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. Ma: %s | Ten: %s | Ngay sinh: %02d/%02d/%04d | Dia chi: %s | Dien thoai: %s\n",
               i + 1, sv[i].maSV, sv[i].hoTen,
               sv[i].ngaySinh.day, sv[i].ngaySinh.month, sv[i].ngaySinh.year,
               sv[i].diaChi, sv[i].dienThoai);
    }
}

void addSinhVien(struct SinhVien sv[], int *n) {
    getchar();
    printf("\nNhap thong tin sinh vien moi:\n");
    printf("Ma sinh vien: ");
    fgets(sv[*n].maSV, sizeof(sv[*n].maSV), stdin);
    sv[*n].maSV[strcspn(sv[*n].maSV, "\n")] = '\0';

    printf("Ho va ten: ");
    fgets(sv[*n].hoTen, sizeof(sv[*n].hoTen), stdin);
    sv[*n].hoTen[strcspn(sv[*n].hoTen, "\n")] = '\0';

    printf("Ngay sinh (dd mm yyyy): ");
    scanf("%d %d %d", &sv[*n].ngaySinh.day, &sv[*n].ngaySinh.month, &sv[*n].ngaySinh.year);
    getchar();

    printf("Dia chi: ");
    fgets(sv[*n].diaChi, sizeof(sv[*n].diaChi), stdin);
    sv[*n].diaChi[strcspn(sv[*n].diaChi, "\n")] = '\0';

    printf("Dien thoai: ");
    fgets(sv[*n].dienThoai, sizeof(sv[*n].dienThoai), stdin);
    sv[*n].dienThoai[strcspn(sv[*n].dienThoai, "\n")] = '\0';

    (*n)++;
}

void xoaSinhVien(struct SinhVien sv[], int *n, char maSV[]) {
    int found = 0;
    for (int i = 0; i < *n; i++) {
        if (strcmp(sv[i].maSV, maSV) == 0) {
            for (int j = i; j < *n - 1; j++) {
                sv[j] = sv[j + 1];
            }
            (*n)--;
            found = 1;
            printf("Da xoa sinh vien co ma %s\n", maSV);
            break;
        }
    }
    if (!found) printf("Khong tim thay sinh vien co ma %s\n", maSV);
}

void capNhatSinhVien(struct SinhVien sv[], int n, char maSV[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(sv[i].maSV, maSV) == 0) {
            printf("\nCap nhat thong tin cho sinh vien co ma %s:\n", maSV);
            getchar();
            printf("Ho va ten: ");
            fgets(sv[i].hoTen, sizeof(sv[i].hoTen), stdin);
            sv[i].hoTen[strcspn(sv[i].hoTen, "\n")] = '\0';

            printf("Ngay sinh (dd mm yyyy): ");
            scanf("%d %d %d", &sv[i].ngaySinh.day, &sv[i].ngaySinh.month, &sv[i].ngaySinh.year);
            getchar();

            printf("Dia chi: ");
            fgets(sv[i].diaChi, sizeof(sv[i].diaChi), stdin);
            sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = '\0';

            printf("Dien thoai: ");
            fgets(sv[i].dienThoai, sizeof(sv[i].dienThoai), stdin);
            sv[i].dienThoai[strcspn(sv[i].dienThoai, "\n")] = '\0';

            found = 1;
            printf("Da cap nhat thong tin!\n");
            break;
        }
    }
    if (!found) printf("Khong tim thay sinh vien co ma %s\n", maSV);
}

void sapXepTheoTen(struct SinhVien sv[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(sv[i].hoTen, sv[j].hoTen) > 0) {
                struct SinhVien temp = sv[i];
                sv[i] = sv[j];
                sv[j] = temp;
            }
        }
    }
    printf("Da sap xep sinh vien theo ten!\n");
}

void timKiemSinhVien(struct SinhVien sv[], int n, char maSV[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(sv[i].maSV, maSV) == 0) {
            printf("Tim thay: Ma: %s | Ten: %s | Ngay sinh: %02d/%02d/%04d | Dia chi: %s | Dien thoai: %s\n",
                   sv[i].maSV, sv[i].hoTen,
                   sv[i].ngaySinh.day, sv[i].ngaySinh.month, sv[i].ngaySinh.year,
                   sv[i].diaChi, sv[i].dienThoai);
            found = 1;
            break;
        }
    }
    if (!found) printf("Khong tim thay sinh vien co ma %s\n", maSV);
}

int main() {
    struct SinhVien sv[100];
    int n = 0, choice;
    do {
        printf("\n===== THUC DON =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi thong tin sinh vien\n");
        printf("3. Add sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin sinh vien theo ma\n");
        printf("6. Sap xep sinh vien theo ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapSinhVien(sv, &n);
                break;
            case 2:
                hienThiSinhVien(sv, n);
                break;
            case 3:
                addSinhVien(sv, &n);
                break;
            case 4: {
                char ma[20];
                getchar();
                printf("Nhap ma sinh vien can xoa: ");
                fgets(ma, sizeof(ma), stdin);
                ma[strcspn(ma, "\n")] = '\0';
                xoaSinhVien(sv, &n, ma);
                break;
            }
            case 5: {
                char ma[20];
                getchar();
                printf("Nhap ma sinh vien can cap nhat: ");
                fgets(ma, sizeof(ma), stdin);
                ma[strcspn(ma, "\n")] = '\0';
                capNhatSinhVien(sv, n, ma);
                break;
            }
            case 6:
                sapXepTheoTen(sv, n);
                break;
            case 7: {
                char ma[20];
                getchar();
                printf("Nhap ma sinh vien can tim: ");
                fgets(ma, sizeof(ma), stdin);
                ma[strcspn(ma, "\n")] = '\0';
                timKiemSinhVien(sv, n, ma);
                break;
            }
            case 8:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);
    return 0;
}
