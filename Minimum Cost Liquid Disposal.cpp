#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>

using namespace std;

struct LiquidContainer
{
    int index;
    double volume;
    double hazardCost;
    double costPerLiter;
};

struct Selection
{
    int containerId;
    double takenVolume;
};

bool sortByEfficiency(LiquidContainer a,LiquidContainer b)
{
    return a.costPerLiter<b.costPerLiter;
}

double getMinimumCost(vector<LiquidContainer>&containers,double capacity,vector<Selection>&result)
{

    for (int i=0; i<containers.size(); i++)
    {
        containers[i].costPerLiter=containers[i].hazardCost/containers[i].volume;
    }
    sort(containers.begin(),containers.end(),sortByEfficiency);
    double totalCost=0.0;
    double remainingCapacity=capacity;
    for(int i=0; i<containers.size(); i++)
    {
        if (remainingCapacity==0)
            break;

        double takeAmount=min(containers[i].volume,remainingCapacity);
        double fraction=takeAmount/containers[i].volume;

        totalCost+=fraction*containers[i].hazardCost;
        remainingCapacity-=takeAmount;

        Selection s;
        s.containerId=containers[i].index;
        s.takenVolume=takeAmount;
        result.push_back(s);
    }
    return totalCost;
}

int main()
{
    int n;
    double W;

    cin>>n>>W;

    vector<LiquidContainer>containers;
    for(int i=1; i<=n; i++)
    {
        LiquidContainer c;
        c.index=i;
        cin>>c.volume>>c.hazardCost;
        containers.push_back(c);
    }
    vector<Selection>chosen;

    double minCost=getMinimumCost(containers,W,chosen);

    cout<<fixed<<setprecision(2);

    cout<<"Minimum Hazard Cost = "<<minCost<<endl;

    for(int i=0; i<chosen.size(); i++)
    {
        cout<<"Container "<< chosen[i].containerId
            <<": "<<chosen[i].takenVolume<<" liters"<<endl;
    }
    return 0;
}
