
#include <stdio.h>
#include <math.h>

int main(void)
{
    float a[10], *ptr;
    float mean, sum = 0.0;
    float var, sumstd = 0.0, std;
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 10)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    printf("Enter the array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%f", &a[i]);
    }

    ptr = a;

    /* Calculate sum */
    for (i = 0; i < n; i++)
    {
        sum = sum + (*ptr);
        ptr++;
    }

    /* Calculate mean */
    mean = sum / n;

    ptr = a;

    /* Calculate variance */
    for (i = 0; i < n; i++)
    {
        sumstd = sumstd + pow((*ptr - mean), 2);
        ptr++;
    }

    var = sumstd / n;

    /* Calculate standard deviation */
    std = sqrt(var);

    printf("\nSum = %.2f\n", sum);
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", var);
    printf("Standard Deviation = %.2f\n", std);

    return 0;
}
