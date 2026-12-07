
#include <stdio.h>

int main()
{
    int a[100], n, target, i, j;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the target value: ");
    scanf("%d", &target);

    printf("Pairs whose sum equals %d are:\n", target);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] + a[j] == target)
            {
                printf("(%d, %d)\n", a[i], a[j]);
            }
        }
    }

    return 0;
}
