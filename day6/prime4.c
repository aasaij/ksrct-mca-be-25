//program to check whether the given number is prime or not
#include <stdio.h>
#include <math.h>
//method - 4
int main(){
	int n;
	scanf("%d", &n);
	if ( n == 1){
		printf("Neither prime nor composite!");
	}
	else{
		for (int i = 2; i<=sqrt(n);i++){
			if ( n % i == 0){
				printf("Not Prime");
				return 0; // terminate main()
			}
		}
		printf("Prime");
	}
	return 0;
}