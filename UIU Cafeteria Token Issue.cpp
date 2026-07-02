#include<iostream>
using namespace std;

void Min_Max (int a[],int result[],int low,int high)
{ if(low==high)
    {
        result[0]=low;
        result[1]=high;
        return;
    }
    if(high==low+1)
    {
        if(a[low]>a[high])
        {
            result[0]=a[low];
            result[1]=a[high];
        }
        else
        {
            result[1]=a[low];
            result[0]=a[high];
        }
        return;
    }
    int mid=(low+high)/2;
    int left[2],right[2];
    Min_Max(a, left, low, mid);
    Min_Max(a, right, mid+1, high);
    result[0]=max(left[0],right[0]);
    result[1]=min(left[1],right[1]);


}
int main()
{
    int n;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    int result [2];
    Min_Max(a,result,0,n-1);
    cout<<"MINIMUN:"<< result[1] << " and MAXIMUM:"<< result[0]<<endl;
}

