/*
Program to print the following pattern
input 
5
output
12345
 1234
  123
   12
    1
*/
#include <stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	for (int r = n; r>=1; r--){
		//printing space
		for (int c=1;c<=n-r; c++)
			printf(" ");		
		//Printing numbers
		for (int c =1; c<=r; c++)
			printf("%d", c);
		printf("\n");
	}
	return 0;
}