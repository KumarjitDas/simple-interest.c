#include <stdio.h>

int
main()
{
    double principal, interest_rate, time;

    printf("Principal (Rs): ");
    scanf("%lf", &principal);
    printf("Annual interest rate (%%): ");
    scanf("%lf", &interest_rate);
    printf("Time (in years): ");
    scanf("%lf", &time);

    printf("Simple interest: Rs. %0.2lf\n", (principal * interest_rate * time) / 100.0);

    return 0;
}
