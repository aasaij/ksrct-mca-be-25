//Program to find max value in the list
#include <stdio.h>
int main(){
	int n, max, x;
	scanf("%d", &n);
	scanf("%d", &x);
	max = x;
	for (int i = 2; i<=n; i++){
		scanf("%d", &x);
		if (max < x) max = x;
	}
	printf("Max : %d",max);
	return 0;
}