#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int *arr;
    int sum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("You think you are the smart one? Write a non-negative number!\nYour number: ");
        scanf("%d", &n);

        while (n < 0)
        {
            printf("NON negative: ");
            scanf("%d", &n);
        }
    }

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed, please write an email to Linus Torvalds.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum of the numbers: %d\n", sum);

    free(arr);
    return 0;
}
