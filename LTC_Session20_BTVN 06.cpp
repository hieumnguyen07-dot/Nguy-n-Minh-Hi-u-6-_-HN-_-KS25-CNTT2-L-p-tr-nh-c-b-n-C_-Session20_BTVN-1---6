#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[99];
};

int main() {
    struct Student list[50]; 
    int count = 5;                 
    int i;

    for (i = 0; i < count; i++) {
        printf("\nNhap thong tin sinh vien %d:\n", i + 1);

        printf("Ten: ");
        fgets(list[i].name, sizeof(list[i].name), stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Tuoi: ");
        scanf("%d", &list[i].age);
        getchar(); 

        printf("So dien thoai: ");
        fgets(list[i].phoneNumber, sizeof(list[i].phoneNumber), stdin);
        list[i].phoneNumber[strcspn(list[i].phoneNumber, "\n")] = '\0';

        list[i].id = i + 1;
    }

    if (count < 50) {
        printf("\n--- NHAP THONG TIN SINH VIEN MOI ---\n");

        list[count].id = count + 1;

        printf("TEN: ");
        fgets(list[count].name, sizeof(list[count].name), stdin);
        list[count].name[strcspn(list[count].name, "\n")] = '\0';

        printf("TUOI: ");
        scanf("%d", &list[count].age);
        getchar();

        printf("SDT: ");
        fgets(list[count].phoneNumber, sizeof(list[count].phoneNumber), stdin);
        list[count].phoneNumber[strcspn(list[count].phoneNumber, "\n")] = '\0';

        count++; // tang so luong
    } else {
        printf(" khong the them sinh vien moi!\n");
    }

    // ===== in ds =====
    printf("\n--- DANH SACH SINH VIEN SAU KHI THEM ---\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d\n", list[i].id);
        printf("Ten: %s\n", list[i].name);
        printf("Tuoi: %d\n", list[i].age);
        printf("SDT : %s\n\n", list[i].phoneNumber);
    }

    return 0;
}
