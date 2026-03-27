#include <stdio.h>
void rev()
{
    int n;
    printf("Enter the Size of Array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the Elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int temp;
    if (n % 2 == 0)
    {
        for (int i = 0; i <= n / 2 - 1; i++)
        {
            temp = arr[i];
            arr[i] = arr[n - i - 1];
            arr[n - i - 1] = temp;
        }
    }
    else if (n % 2 != 0)
    {
        for (int i = 0; i <= n / 2 - 1; i++)
        {
            temp = arr[i];
            arr[i] = arr[n - i - 1];
            arr[n - i - 1] = temp;
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    rev();

    return 0;
}