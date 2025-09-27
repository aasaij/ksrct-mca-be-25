//program to reverse a number
#include <stdio.h>
//Version 1.0
int main(){
	int n, rev=0;
	scanf("%d", &n);
	while(n!=0){
		int remainder = n % 10;
		rev = rev * 10 + remainder;
		n = n / 10;
	}
	printf("%d\n", rev);
	return 0;
}