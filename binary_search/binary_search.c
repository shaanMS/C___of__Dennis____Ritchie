   
#include <stdio.h>

int main()
{
    int a[7] = {10, 20, 30, 40, 50, 60, 70};

    int key = 50;
    int low = 0, high = 6, mid;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)  
        {
            printf("Element Found at index %d", mid);
            break;
        }
        else if (key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (low > high)
    {
        printf("Element Not Found");
    }

    return 0;
}

