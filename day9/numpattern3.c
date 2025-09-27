//Program to print the following pattern
/*
input 
5
output
54321
4321
321
21
1
*/
#include <stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	for (int r = n; r>=1; r--){
		for (int c = r; c>=1; c--)
			printf("%d", c);
		printf("\n");
	}
	return 0;
}