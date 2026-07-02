#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Workshop
{
    string name;
    int start;
    int end;
};

bool compareByEnd(Workshop a,Workshop b)
{
    return a.end<b.end;
}

vector<Workshop>maximizeWorkshops(vector<Workshop>&workshops)
{
    sort(workshops.begin(),workshops.end(),compareByEnd);

    vector<Workshop>selected;

    selected.push_back(workshops[0]);
    int lastEndTime=workshops[0].end;
    for(int i=1; i<workshops.size(); i++)
    {
        if(workshops[i].start>=lastEndTime)
        {
            selected.push_back(workshops[i]);
            lastEndTime=workshops[i].end;
        }
    }
    return selected;
}

int main()
{
    int n;
    cin>>n;

    vector<Workshop>workshops;

    for(int i=0; i<n; i++)
    {
        Workshop w;
        cin>>w.name>>w.start>>w.end;
        workshops.push_back(w);
    }

    vector<Workshop>result=maximizeWorkshops(workshops);

    cout<<"Maximum Workshops = "<<result.size()<<endl;

    cout<<"Selected: ";
    for(int i=0; i<result.size(); i++)
    {
        cout<<result[i].name;
        if(i!=result.size()-1)
        {
            cout<<", ";
        }
    }
    cout<<endl;

    return 0;
}
