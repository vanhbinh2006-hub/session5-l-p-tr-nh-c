#include <stdio.h>

int main() {
    float income, taxRate, taxAmount;

    
    printf("Income : ");
    scanf("%f", &income);
    
    if (income <= 5) {
        taxRate = 5;
    } else if (income <= 10) {
        taxRate = 10;
    } else {
        taxRate = 15;
    }
   			taxAmount = income * (taxRate / 100);
   			
    printf("tax must be paid : %.2f\n", taxAmount);

    return 0;
}
