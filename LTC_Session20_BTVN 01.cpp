#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[15];
};

int main(){
	struct Student sv;
	
	strcpy(sv.name, "Nguyen Van A");
	sv.age = 20;
	strcpy(sv.phoneNumber, "0983112479");
	
	printf("Thong tin sinh vien:\n");
	printf("Name: %s\n", sv.name);
	printf("Age : %d\n", sv.age);
	printf("Phone number: %s\n", sv.phoneNumber);
	
	return 0;
}
