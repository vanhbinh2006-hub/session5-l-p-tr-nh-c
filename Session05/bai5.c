#include <stdio.h>
	int main(){
		
			int ticketPrice = 20.000 , age  , amountPayable;
				printf("enter age : ");
				scanf("%d", &age);
				
					if(age < 0){
						printf("Invalid age\n");
					}else if(age < 6){
						amountPayable = 0;
					}else if (age >= 6 && age <= 18){
						amountPayable = ticketPrice * 50/100;						
					}else if (age > 18 && age < 60){
						amountPayable = ticketPrice * 100 / 100;
					}else{
						amountPayable = ticketPrice * 70/100;
					}
					printf("ticket amount : %d VND\n", amountPayable);
		return 0; 
	} 
