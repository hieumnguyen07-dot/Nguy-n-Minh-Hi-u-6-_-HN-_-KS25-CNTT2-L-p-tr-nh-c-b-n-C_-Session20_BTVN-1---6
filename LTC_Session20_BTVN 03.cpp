#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[15];
};

int main() {
	struct Student sv;
	
	printf("Nhap thong tin 5 sinh vien: ");
	
	for (int i = 0; i < 5; i++) {
		printf("Sinh vien %d: \n", i + 1);
		
    printf("Nhap ten sinh vien :");
	fgets(sv.name, sizeof(sv.name), stdin);
	sv.name[strcspn(sv.name, "\n")] = '0';
	
	printf("Nhap tuoi:");
	scanf("%d", &sv.age);
	getchar();
	
	printf("Nhap so dien thoai: ");
	fgets(sv.phoneNumber, sizeof(sv.phoneNumber), stdin);
	sv.phoneNumber[strcspn(sv.phoneNumber, "\n")] = '0';
	
	printf("Thong tin sinh vien:\n");
	printf("Name: %s\n", sv.name);
	printf("Age : %d\n", sv.age);
	printf("Phone number: %s\n", sv.phoneNumber);
		
		
	}
	return 0;
}
