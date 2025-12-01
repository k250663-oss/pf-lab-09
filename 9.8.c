#include<stdio.h>
int main(){
	int arr[] = {10, 20 , 30 , 40 , 50 ,60};
	int *p = arr;
	printf("*ptr:%d" , *p);
	printf("\n*(ptr+3):%d" , *(p+3));
	printf("\n*ptr[2]:%d" , p[2]);
	p =(p+4);
	printf("\nafter ptr+4:%d" , *p);
	printf("\nptr[1]:%d" , p[1]);
	int *p2 = &arr[5];
	printf("\n*ptr2:%d" , *p2);
	printf("\nptr2[-2]:%d\n", p2[-2]);
}
