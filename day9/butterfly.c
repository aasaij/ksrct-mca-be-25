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
		for (int c = 1; c<=r; c++)
			printf("%c", 177);
		for (int c = 1; c<=(n-r)*2; c++)
			printf(" ");
		for (int c = 1; c<=r; c++)
			printf("%c", 177);
		printf("\n");			
	}	
	for (int r = n; r>=1; r--){
		for (int c = 1; c<=r; c++)
			printf("%c", 177);
		for (int c = 1; c<=(n-r)*2; c++)
			printf(" ");
		for (int c = 1; c<=r; c++)
			printf("%c", 177);
		printf("\n");			
	}
	
	return 0;
}
