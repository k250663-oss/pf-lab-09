#include<stdio.h>
int total_cost;
int shipping(int amount , int w){
	
	if(amount>100){
		total_cost = 0;
		printf("free shipping");
		}
	else{
		if(w<2){
			total_cost = 10;
		}
		else if(w>5){
			total_cost = 20;
		}
		else{
			total_cost = 15;
		}
	}
	return total_cost;
}
int main(){
	int amount , w , total_cost;
	printf("enter order amount:");
	scanf("%d" , &amount );
	printf("enter weight of package:");
	scanf("%d" , &w);
	total_cost = shipping(amount , w);
	printf("cost for delivery is:%d" , total_cost);
}
