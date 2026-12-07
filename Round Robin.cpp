#include <iostream>
#include <queue>
using namespace std;

int main()
{
    int n,at[20],bt[20],rem[20],ct[20];
    int tat[20],wt[20];

    cout<<"Enter number of processes: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cout<<"Enter AT and BT of P"<<i+1<<": ";
        cin>>at[i]>>bt[i];
        rem[i]=bt[i];
    }

    int tq;
    cout<<"Enter Time Quantum: ";
    cin>>tq;

    if(tq<=0)
    {
        cout<<"Invalid time quantum";
        return 1;
    }

    queue<int> q;
    bool visited[20]={false};

    int time=0,completed=0;

    while(completed<n)
    {
        if(q.empty())
        {
            int next=-1;

            for(int i=0;i<n;i++)
            {
                if(!visited[i] && rem[i]>0)
                {
                    if(next==-1 || at[i]<at[next])
                        next=i;
                }
            }

            if(next==-1) break;

            if(time<at[next])
                time=at[next];

            for(int i=0;i<n;i++)
            {
                if(!visited[i] && at[i]<=time)
                {
                    q.push(i);
                    visited[i]=true;
                }
            }
        }

        int idx=q.front();
        q.pop();

        int run=min(tq,rem[idx]);

        time+=run;
        rem[idx]-=run;

        for(int i=0;i<n;i++)
        {
            if(!visited[i] && at[i]<=time)
            {
                q.push(i);
                visited[i]=true;
            }
        }

        if(rem[idx]>0)
            q.push(idx);
        else
        {
            ct[idx]=time;
            completed++;
        }
    }

    float avgWT=0,avgTAT=0;

    cout<<"\nP\tAT\tBT\tCT\tTAT\tWT\n";

    for(int i=0;i<n;i++)
    {
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];

        cout<<"P"<<i+1<<"\t"<<at[i]<<"\t"
            <<bt[i]<<"\t"<<ct[i]<<"\t"
            <<tat[i]<<"\t"<<wt[i]<<endl;

        avgWT+=wt[i];
        avgTAT+=tat[i];
    }

    cout<<"Average WT = "<<avgWT/n;
    cout<<"\nAverage TAT = "<<avgTAT/n;

    return 0;
}
