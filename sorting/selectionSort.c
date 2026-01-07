#include<stdio.h>
int main()
{
    int min;
    int swapped = 0;
    int arr[] =  {52, 93, 15, 72, 61, 21, 83, 87, 75};
    for(int i=0;i<9;i++)
    {
        
        min = i;
        for(int j=1+i;j<9;j++)
        {
            if(arr[j] < arr[min])
            {
                min = j;
                swapped = 1;

              
            }
            else{
                continue;
            }
        }
        if(swapped ==1)
        {
             int temp ;
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
        else{
          break;
        }

    }
for(int i =0;i<9;i++)
{
    printf("%d ", arr[i]);
}
   
    return 0;
}