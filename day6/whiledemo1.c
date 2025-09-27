//while syntax
//
//	while(<condition>){
//		<statements>
//	}
//Program to demonstrate while statement
#include <stdio.h>
int main(){
	int i = 1;
	while (i <=10){
		printf("%d ", i);
//		i++;
		i+=2;
	}
	return 0;
}