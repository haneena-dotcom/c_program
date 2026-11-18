#include <stdio.h>

int main()
{
    int a[100], i, n, pos, element;

    printf("Enter the size of the array:\n");
    scanf("%d", &n);

    printf("Enter the elements of the array:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter the position and element to be inserted:\n");
    scanf("%d%d", &pos, &element);

    if(pos < 1 || pos > n + 1 || n >= 100)
        printf("Insertion not possible");
    else
    {
        for(i = n; i >= pos; i--)
            a[i] = a[i - 1];

        a[pos - 1] = element;
        n++;

        printf("Array after insertion:\n");
        for(i = 0; i < n; i++)
            printf("%d\n", a[i]);
    }

    return 0;
}
