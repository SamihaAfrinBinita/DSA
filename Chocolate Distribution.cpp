#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int minChocolateDifference(vector<int>arr,int n,int m)
{
    if(m>n)
    {
        return -1;
    }

    sort(arr.begin(),arr.end());
    int minimum = 1000000000;
    for(int i=0;i<=n-m;i++)
    {
        int diff=arr[i+m-1]-arr[i];
        if(diff<minimum)
        {
            minimum=diff;
        }
    }
    return minimum;
}
int main()
{
    int n,m;
    cin>>n>>m;

    vector<int>arr(n);

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int result=minChocolateDifference(arr,n,m);

    if(result==-1)
    {
        cout<<"NOT POSSIBLE"<<endl;
    }
    else
    {
        cout<<result<<endl;
    }
}
