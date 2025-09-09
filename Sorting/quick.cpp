#include<bits/stdc++.h>
using namespace std;  

int Partition(vector<int>&arr, int st, ine end)
{
    int idx=st-1;
    int piv = arr[end];

    for(int j=st;j<end;j++)
    {
        if(arr[j] <= arr[piv])
        {
            idx++;
            swap(arr[j],arr[idx]);
        }
        idx++;

        swap(arr[end],arr[idx]);
        return idx;

    }
    
}

void QS(vector<int>&arr,int st,int end)
{
    if(st<end)
    {
        int oivIdx = Partition(arr,st,end);
        QS(arr,st,pivIdx-1);//leftHalf
        QS(arr,pivIdx+1,end);//RightHalf
    }
}
int main()
{
    
    return 0;
}