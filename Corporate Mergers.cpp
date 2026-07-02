#include<iostream>
using namespace std;

int parent[10000];
int rankk[10000];
long long cnt[10000];

void init(int n)
{
    for(int i=1;i<=n;i++)
    {
        parent[i]=i;
        rankk[i]=0;
        cnt[i]=1;
    }
}

int findRoot(int x)
{
    if(parent[x]==x)
        return x;

    parent[x]=findRoot(parent[x]);
    return parent[x];
}

bool unite(int a,int b,int val)
{
    int pa=findRoot(a);
    int pb=findRoot(b);

    if(pa==pb)
        return false;

    long long total=cnt[pa]+cnt[pb]+val;

    if(rankk[pa]>rankk[pb])
    {
        parent[pb]=pa;
        cnt[pa]=total;
    }
    else if(rankk[pb]>rankk[pa])
    {
        parent[pa]=pb;
        cnt[pb]=total;
    }
    else
    {
        parent[pb]=pa;
        rankk[pa]++;
        cnt[pa]=total;
    }

    return true;
}

int main()
{
    int n,m;
    cin>>n>>m;

    init(n);

    while(m--)
    {
        int a,b,v;
        cin>>a>>b>>v;

        int pa=findRoot(a);
        int pb=findRoot(b);

        if(pa==pb)
        {
            cout<<"ALREADY MERGED"<<endl;
        }
        else
        {
            unite(a,b,v);

            int root=findRoot(a);
            cout<<cnt[root]<<endl;
        }
    }

    return 0;
}
