#include<stdio.h>
int cost;
int rental(int d , int km){
	cost = d*40;
	if(km>100){
		cost += 0.25*(km-100);
	}
	if(d>7){
		int discount = cost *0.1;
		cost -= discount;
	}
	return cost;
}
int main(){
	int days , dist , total_cost;
	printf("enter days: ");
	scanf("%d" , &days);
	printf("enter km driven: ");
	scanf("%d" ,&dist);
	total_cost = rental(days , dist);
	printf("the total cost is: %d" , cost);
}
