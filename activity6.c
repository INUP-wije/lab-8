#include <stdio.h>

void simplify_fraction(int *numerator, int *denominator);

int main(){
    int numer, denomer;

    printf("\nEnter numerator: ");
    scanf("%d", &numer);

    printf("Enter denominator: ");
    scanf("%d", &denomer);

    simplify_fraction(&numer, &denomer);

    printf("\nSimplified fraction: %d/%d\n\n", numer, denomer);

    return 0;
}

void simplify_fraction(int *numerator, int *denominator){

	int gcd_a = *numerator;
	int gcd_b = *denominator;
    	int gcd_temp;
	
	while (gcd_b != 0){
        gcd_temp = gcd_b;
        gcd_b = gcd_a % gcd_b;
        gcd_a = gcd_temp;
	}

	*numerator = *numerator / gcd_a;
    	*denominator = *denominator / gcd_a;
}
