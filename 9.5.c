#include<stdio.h>
int total_bill;
int bill(int cost , int n){
	int sc , tax;
	
	 tax= cost * 8/100;
	if(cost >50){
		cost = cost*15/100;
	}	
	else{
		cost = cost * 10/100;
	}
	if (n>6){
		 sc = cost * 5/100;
	}
	total_bill = cost + sc + tax;
	return total_bill;
}
int main(){
	int total_bill , n , cost;
	printf("enter cost of food:");
	scanf("%d" , &cost );
	printf("enter number of people:");
	scanf("%d" , &n);
	total_bill= bill(cost , n);
	printf("total bill is:%d" , total_bill);
}
