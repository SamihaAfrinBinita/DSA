#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int testCases;
    cin>>testCases;

    for(int caseNo=1;caseNo<=testCases;caseNo++)
    {
        int numCoins,target;
        cin>>numCoins>>target;

        vector<int>coins(numCoins);
        for(int i =0;i<numCoins;i++)
        {
            cin>>coins[i];
        }

        vector<long long>ways(target+1,0);

        ways[0] = 1;

        for(int i=0;i<numCoins;i++)
        {
            for(int sum=coins[i];sum<=target;sum++)
            {
                ways[sum]+=ways[sum-coins[i]];
            }
        }

        cout<<"Case "<<caseNo<<": Total Ways = "<<ways[target]<<endl;
    }
    return 0;
}
