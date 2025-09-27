//Program to check whether the given number is Palindrome or not
#include <stdio.h>
//Version - 2.0
int main(){
	int num;
	scanf("%d", &num);
	int copy = num, rev = 0;
	while(rev = rev*10+num%10,num/=10);
	printf("%s", rev == copy?"YES":"NO");
return 0;
}