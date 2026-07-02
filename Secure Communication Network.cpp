#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int t;
    cin>>t;

    for(int cs=1;cs<=t;cs++)
    {
        int nodes,edges;
        cin>>nodes>>edges;

        vector<vector<pair<int,int>>>graph(nodes+1);

        for(int i=0;i<edges;i++)
        {
            int a,b,weight;
            cin>>a>>b>>weight;

            graph[a].push_back({b,weight});
            graph[b].push_back({a,weight});
        }

        vector<bool>used(nodes+1,false);

        priority_queue<pair<int,int>>heap;
        heap.push({0,1});

        long long maxSum=0;
        int countVisited=0;

        while(!heap.empty())
        {
            auto current=heap.top();
            heap.pop();

            int currWeight=current.first;
            int node=current.second;

            if(used[node])continue;

            used[node]=true;
            countVisited++;
            maxSum+=currWeight;

            for(auto&nbr:graph[node])
            {
                if(!used[nbr.first])
                {
                    heap.push({nbr.second,nbr.first});
                }
            }
        }

        cout <<"Case "<<cs<<": ";

        if(countVisited==nodes)
            cout<<maxSum<<endl;
        else
            cout<<"NETWORK FAILURE" <<endl;
    }
    return 0;
}
