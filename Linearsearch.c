#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int key, i, found;

    for(int j = 1; j <= 3; j++)
    {
        printf("Enter element to search: ");
        scanf("%d", &key);

        found = 0;

        for(i = 0; i < 5; i++)
        {
            if(a[i] == key)
            {
                printf("Element %d found at position %d\n", key, i + 1);
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            printf("Element %d not found\n", key);
        }
    }

    return 0;
}
