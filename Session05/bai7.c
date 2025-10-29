#include <stdio.h>

int main() {
    char c;

   
    printf("Nhap mot ky tu: ");
    scanf(" %c", &c); 

    
    if (c >= 'a' && c <= 'z') {
        
        char upper = c - 32;
        printf("Ky tu hoa tuong ung: %c\n", upper);
    } else if (c >= 'A' && c <= 'Z') {
        
        char lower = c + 32;
        printf("Ky tu thuong tuong ung: %c\n", lower);
    } else {
       
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
