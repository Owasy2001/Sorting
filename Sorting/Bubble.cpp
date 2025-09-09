#include<bits/stdc++.h>
using namespace std; 

void bubblesort(int arr[], int n)
{
    for(int i=0;i<n-1;i++)
    {
        //bool isSwapped = false;

        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(arr[j],arr[j+1]);
                //isSwapped = true;
            }
        }
       // if(!isSwapped) return;
    }
}

void selectionsort(int arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minIndex = i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[minIndex])
            {
                minIndex = j;
            }
        
        }
        swap(arr[i],arr[minIndex]);
    }

}

void insertionSort(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        int curr = arr[i];
        int prev = i-1;

        while(prev >= 0 && arr[prev] > curr)
        {
            arr[prev+1] = arr [prev];
            prev--;
        }
        arr[prev+1] = curr;
    }

}

int main()
{

    return 0;
}
