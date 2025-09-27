/*
input 
5
Output
1234512345
1234  1234
123    123
12      12
1        1
*/
#include <stdio.h>

int main(){
	int n;
	scanf("%d", &n);
	for (int r = 1; r<=n; r++){
		//printing numbers
		for (int c = 1; c<=r; c++)
//			printf("%d", c);
			printf("%c", 177);
		//printing space
		for (int c = 1; c<=(n-r)*2; c++)
			printf(" ");
		//printing numbers
		for (int c = 1; c<=r; c++)
//			printf("%d", c);
			printf("%c", 177);
		printf("\n");			
	}
	return 0;
}
