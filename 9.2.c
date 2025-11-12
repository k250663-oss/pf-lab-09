#include<stdio.h>
void result(){
	int m1,m2,m3;
	printf("enter marks for subj1 , subj2 , subj3 (1-100):");
	scanf("%d %d %d" , &m1 , &m2 , &m3);
	int avg = (m1+m2+m3)/3;
	if(avg>=50 && m1>40 && m2>40 && m3>40){
		printf("passed");
	} 
	else{
		if(avg<=50){
			printf("failed due to low average");
		}
		else{
			printf("failed due to marks less than 40 in a subject.");
		}
	}
	
	
}
int main(){
	result();
}
