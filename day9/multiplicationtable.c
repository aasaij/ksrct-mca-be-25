//Multiplication Table 
//Input
//which table, upto 
//5 , 10
//
//Output
// 1 x 5 =  5
//10 x 5 = 50
#include <stdio.h>

int main(){
	int x,n;
	scanf("%d %d", &x, &n);
	for (int i = 1; i<=n; i++)
		printf("%2d x %2d = %3d\n", i,x,i*x);
	return 0;
}