#include <iostream>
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

    int time=0,completed=0;

    while(completed<n)
    {
        int idx=-1;

        for(int i=0;i<n;i++)
        {
            if(at[i]<=time && rem[i]>0)
            {
                if(idx==-1 || rem[i]<rem[idx])
                    idx=i;
            }
        }

        if(idx==-1)
        {
            time++;
            continue;
        }

        rem[idx]--;
        time++;

        if(rem[idx]==0)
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
