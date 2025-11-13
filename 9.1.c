#include<stdio.h>
int trans(){
	int limit , trans_amount;
	printf("enter current remaining transaction limit and transaction amount:");
	scanf("%d %d" , &limit , &trans_amount);
	if(trans_amount <= limit){
		int n_limit = limit - trans_amount;
		printf("approved");
		return n_limit;
	}
	else{
		printf("declined");
			return limit;
	}
	
}
int main(){
	int n_limit =trans();
	printf("\nremaining limit:%d" , n_limit);
}
