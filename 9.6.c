#include<stdio.h>
int tax , net_income;
int taxes(int gross_inc){
	int tax;
	
	if(gross_inc>0 && gross_inc<20000  ){
		tax = 0;
	}	
	else if(gross_inc>20000 && gross_inc<50000){
		tax = (gross_inc -20000) * 10/100;
	}
	else{
		tax = (50000*10/100) + (gross_inc-50000) * 20/100;       // first 10% of 20-50k then for whole amount
}
	return tax;
}
int main(){
	int gross_inc , net_income , tax;
	printf("enter gross income:");
	scanf("%d" , &gross_inc );
	tax=taxes(gross_inc);
	net_income = gross_inc - tax;
	printf("net income:%d\n" ,net_income);
	printf("tax:%d" , tax);
}
