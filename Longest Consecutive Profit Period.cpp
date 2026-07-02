#include <iostream>
using namespace std;

int maxLen=0;
int finalStart=-1,finalEnd=-1;

int MaxCrossing(int arr[],int low,int mid,int high)
{
    int leftLen=0,rightLen=0;

    for(int i=mid;i>=low;i--)
    {
        if(arr[i]>0)leftLen++;
        else break;
    }
    for(int i=mid+1;i<=high;i++)
    {
        if(arr[i]>0)rightLen++;
        else break;
    }

    return leftLen+rightLen;
}


int MaximumSubarray(int a[],int low,int high)
{
    if(low==high)
    {
        if(a[low]>0)
        {
            if(maxLen<1)
            {
                maxLen=1;
                finalStart=finalEnd=low;
            }
            return 1;
        }
        return 0;
    }
    int mid=(low+high)/2;
    int left=MaximumSubarray(a,low,mid);
    int right=MaximumSubarray(a,mid+1,high);
    int cross=MaxCrossing(a,low,mid,high);

    if(left>maxLen)
    {
        maxLen=left;
        int i=mid;
        while(i>=low&&a[i]>0)i--;
        finalStart=i+1;
        finalEnd=mid;

    }
    if(right>maxLen)
    {
        maxLen=right;
        int i=mid+1;
        while(i<= high && a[i]>0) i++;
        finalStart=mid+1;
        finalEnd=i-1;
    }
    if(cross>maxLen)
    {
        maxLen=cross;
        int i=mid;
        while(i>=low&&a[i]>0)i--;
        int j=mid+1;
        while(j<=high&&a[j]>0)j++;

        finalStart=i+1;
        finalEnd=j-1;
    }

    return max(max(left,right),cross);
}



int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int m;
        cin>>m;
        int a[m];
        for(int i=0;i<m;i++)
        {
            cin>>a[i];
        }
        maxLen=0;
        finalStart=-1;
        finalEnd=-1;

        MaximumSubarray(a,0,m-1);

        if(maxLen==0)
        {
            cout<<"No profitable period found."<<endl;

        }
        else
        {
            cout<<"Longest consecutive profit period="<<maxLen<<" months"<<endl;

        cout<<"Month range={";
        for(int i=finalStart;i<=finalEnd;i++)
        {
            cout<<"M"<<i+1;
            if(i<finalEnd) cout<<",";

        }
        cout<<"}"<<endl;
    }
}
}


