#include<stdio.h>
#include<stdlib.h>
int comp(const void* a,const void* b) {
  	return *(int*)a - *(int*)b;
}
int main()
{
     int arr[] =  {52, 93, 15, 72, 61, 21, 83, 87, 75};
     int len = sizeof(arr)/sizeof(arr[0]);
     qsort(arr, len, sizeof(int), comp);

     for(int i =0;i<len ; i++)
     {
        printf("%d ", arr[i]);
     }
}