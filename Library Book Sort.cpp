#include <iostream>
#include <string>
using namespace std;

int Count_Comparison = 0;
void merge(string arr[],int left,int mid,int right)
{
    int n1=mid-left + 1;
    int n2=right-mid;
    string L[1000],R[1000];

    for (int i=0; i<n1; i++)
        L[i]=arr[left+i];
    for (int j= 0; j<n2; j++)
        R[j]=arr[mid+1+j];
    int i=0,j=0,k=left;

    while(i<n1&&j<n2)
    {
        Count_Comparison++;

        if(L[i]<=R[j])
        {
            arr[k]=L[i];
            i++;
        }
        else
        {
            arr[k]=R[j];
            j++;
        }
        k++;
    }
    while(i<n1)
    {
        arr[k]=L[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        arr[k]=R[j];
        j++;
        k++;
    }
}
void mergeSort(string arr[],int left,int right)
{
    if (left<right)
    {
        int mid=(left+right)/2;
        mergeSort(arr,left,mid);
        mergeSort(arr,mid+1,right);
        merge(arr,left,mid,right);
    }
}
int main()
{
    int T;
    cin>>T;

    while(T--)
    {
        int n;
        cin>>n;
        string arr[1000];
        for(int i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        Count_Comparison=0;
        mergeSort(arr,0,n-1);

        for(int i=0; i<n; i++)
        {
            cout<<arr[i]<<endl;
        }
        cout<<"Comparisons:" <<Count_Comparison<<endl;
    }
    return 0;
}

