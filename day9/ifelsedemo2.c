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
	if (p > (q+r+s))
		printf("Company A is monopoly");
	else if (q > (p+r+s) )
		printf("Company B is monopoly");
	else if (r > (p+q+s) )
		printf("Company C is monopoly");
	else if (s > (p+q+r))
		printf("Company D is monopoly");
	else
		printf("No one");
	return 0;
}
