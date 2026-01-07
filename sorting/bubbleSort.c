#include<stdio.h>
int main()
{
int n;
printf("-----This program sorts an array in ascending order using bubble sort-----\n");
// printf("Enter the number of elements\n");
// scanf("%d", &n);


int arr[] = {52, 93, 15, 72, 61, 21, 83, 87, 75};


// printf("Enter the elements of the array\n");
// for(int i =;i<9;i++)
// {
//     scanf("%d", arr[i]);
// }
int swapped;
for(int i = 0;i<9;i++)
{
    swapped = 0;
    for(int j=1;j<9-i;j++)
    {
        if(arr[j]<arr[j-1])
        {
            int temp;
            temp = arr[j];
            arr[j] = arr[j-1];
            arr[j-1] = temp;
            swapped = 1;
        }
        else{
            continue;
        }
    }
if(swapped == 0)
{
    break;
}
}
printf("The sorted array in ascending order is :\n");
for(int i = 0;i<9;i++)
{
    printf("%d ", arr[i]);
}
    return 0;
}