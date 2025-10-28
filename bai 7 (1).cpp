#include <stdio.h>

int main() {
    char kytu;

    printf("Nhap mot ky tu: ");
    scanf("%c", &kytu);

    if (kytu >= 'a' && kytu <= 'z') {
        printf("Ky tu chu hoa tuong ung: %c\n", kytu - 32);
    } 
    else if (kytu >= 'A' && kytu <= 'Z') {
        printf("Ky tu chu thuong tuong ung: %c\n", kytu + 32);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }
}

