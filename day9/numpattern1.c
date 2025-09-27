//Program to print the following pattern
/*
input 
5
output
1
12
123
1234
12345
*/
#include <stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	for (int r = 1; r<=n; r++){
		//printing the columns
		for (int c = 1; c<=r; c++)
//			printf("%d",c);
//			printf("%c", 64+c);
			printf("?");
		//printing new line--> next row
		printf("\n");
	}
	return 0;
}
