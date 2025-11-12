#include<stdio.h>
int code;
int temp(){
	int t;
	printf("enter temperature in celcius:");
	scanf("%d" , &t);
	if(t>35){
		code =1 ;
	}
	else if(t<10){
		code =2;
	}
	else if(t>15 && t<25){
		code =3;
	}
	else{
		code =4;
	}
	return code;
}
int main(){
	temp();
	if(code == 1){
			printf("heat alert");
	}
	if(code == 2){
			printf("cold");
		}
	if(code == 3){
			printf("comfort zone");
		}
	else if(code == 4){
			printf("normal temp");
}}
