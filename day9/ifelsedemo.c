//There are 4 companies in the markets of IT Training, A,B,C, and D. This year, 
//Company A made a profit of P lakh rupees,
//Company B made a profit of Q lakh rupees,
//Company C made a profit of R lakh rupees,
//Company D made a profit of S lakh rupees.
//
//There is said to be a monopoly in the market if the profit made by one company is strictly greater than the sum of profits made by all other companies.
//Determine if there is a monopoly in the market or not.
//
//The input line contains four space-separated integers P,Q,R and S  the profits made by companies 
//A, B,C and D respectively.
#include <stdio.h>

int main(){
	int p,q,r,s;
	scanf("%d %d %d %d", &p, &q, &r, &s);
	if (p > (q+r+s) || q > (p+r+s) || r > (p+q+s) || s > (p+q+r))
		printf("YES");
	else
		printf("NO");
	return 0;
}
