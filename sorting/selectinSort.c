#include<stdio.h>
int main()
{
    int min;
    int arr[] =  {52, 93, 15, 72, 61, 21, 83, 87, 75};
    int swapped = 0;
    int len = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0;i < len; i++)
    {
        min = i;
        for(int j =i+1;j <len;j++)
        {
            if(arr[min] > arr[j])
            {
                min = j;
                swapped=1;
            }
            else{
                continue;
            }
        }

        if(swapped == 1)
    {        
        int temp;
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    else{
        break;
    }
    }
    for(int i =0;i<len;i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}