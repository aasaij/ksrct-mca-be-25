//Program to check whether the given number is Palindrome or not
#include <stdio.h>
//Version - 1.0
int main(){
	int num;
	scanf("%d", &num);
	int copy = num, rev = 0;
	while(num!=0){
		int remainder = num % 10;
		num  = num / 10;
		rev = rev * 10 + remainder;
	}
	if (rev == copy)
		printf("Yes");
	else
		printf("No");
	
return 0;
}