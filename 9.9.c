#include<stdio.h>
int main(){
	int a =80 , b=90 , c=70;
	int *p1 = &a , *p2 =&b , *p3 = &c;
	printf("original values:\n");
	printf("a:%d\nb:%d\nc:%d" , a , b ,c);
	int temp = p1;
	p1 = p2;
	p2 = p3;
	p3 = p1;
	
	printf("value after swapping\na:%d\nb:%d\nc:%d" , *p1 , *p2 , *p3);
}
