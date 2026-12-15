// #include <stdio.h>

// int main()
// {
//     int arr[5], i, j, temp;

//     printf("Enter 5 elements: ");

//     for (i = 0; i < 5; i++)
//     {
//         scanf("%d", &arr[i]);
//     }

//     for (i = 0; i < 5 - 1; i++)
//     {
//         for (j = 0; j < 5 - i - 1; j++)
//         {
//             if (arr[j] > arr[j + 1])
//             {
//                 temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }

//     printf("Ascending Order: ");

//     for (i = 0; i < 5; i++)
//     {
//         printf("%d ", arr[i]);
//     }

//     return 0;
// }






#include <stdio.h>

int main()
{
    int arr[5], i, j, min, temp;

    printf("Enter 5 elements: ");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < 5 - 1; i++)
    {
        min = i;

        for(j = i + 1; j < 5; j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
            }
        }

        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    printf("Ascending Order: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
