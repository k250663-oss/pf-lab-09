#include <stdio.h>

int main()
{
    int grid[3][4] = {{81, 2, 37, 54},
                      {5, 63, 7, 8},
                      {91, 10, 18, 98}};

    int *ptr1 = &grid[0][0];
    int *ptr2 = &grid[1][0];

    printf("1. *ptr1:       %d\n", *ptr1);
    printf("2. *(ptr1 + 5): %d\n", *(ptr1+ 5));
    printf("3. ptr1[7]:     %d\n", ptr1[7]);

    printf("4. ptr2[2]:     %d\n", ptr2[2]);
    printf("5. ptr2[-1]:    %d\n", ptr2[-1]);

    printf("\nNumbers divisible by 3: \n");
    for (int *p = ptr1; p < ptr1 + 12; p++)
    {
        if (*p % 3 == 0)
            printf("%d\n", *p);
    }

    printf("\n6. Last element *(ptr1 + 11):       %d\n", *(ptr1 + 11));
    printf("7. Last element using grid notation: %d\n", *(*(grid + 2) + 3));

    return 0;
}
