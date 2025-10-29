#include<stdio.h>
	int main(){
			
			float point;
				printf("nhap diem : ");
				scanf("%f", &point);
					
					if(point < 0 || point > 10){
						printf("diem khong hop le\n");
					
					}else if  (point >= 8){
						printf("hoc luc gioi\n");
					}else if (point >= 6.5){
						printf("hoc luc kha\n");
					}else if (point >= 5 ){
						printf("hoc luc trung binh\n");
					}else{
						printf("hoc luc yeu\n");
					}
		return 0;
	} 
