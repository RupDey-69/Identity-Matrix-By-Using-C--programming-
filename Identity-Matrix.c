// Identity Matrix....

#include <stdio.h>

int main()
{
    int n;

    printf("Enter the Size of Matrix: ");
    scanf("%d", &n);

    int arr[n][n];

    // Push Value In Array ....
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Push Value In The Array [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // Print Value In The Array ....
    printf("\n---- The Matrix ----\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    // Print Identity Matrix ....
    printf("\n---- Identity Matrix of Order %d ----\n", n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}
