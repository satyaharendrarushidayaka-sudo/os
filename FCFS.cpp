#include <iostream>
using namespace std;

int main()
{
    int n, at[20], bt[20], ct[20];
    int tat[20], wt[20], p[20];

    cout << "Enter number of processes: ";
    cin >> n;

    for(int i=0;i<n;i++)
    {
        p[i]=i+1;
        cout << "Enter AT and BT of P" << i+1 << ": ";
        cin >> at[i] >> bt[i];
    }

    // Sort according to arrival time
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(at[i]>at[j])
            {
                swap(at[i],at[j]);
                swap(bt[i],bt[j]);
                swap(p[i],p[j]);
            }
        }
    }

    int time=0;

    for(int i=0;i<n;i++)
    {
        if(time<at[i])
            time=at[i];

        time+=bt[i];
        ct[i]=time;

        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];
    }

    cout << "\nP\tAT\tBT\tCT\tTAT\tWT\n";

    float avgWT=0, avgTAT=0;

    for(int i=0;i<n;i++)
    {
        cout<<"P"<<p[i]<<"\t"<<at[i]<<"\t"
            <<bt[i]<<"\t"<<ct[i]<<"\t"
            <<tat[i]<<"\t"<<wt[i]<<endl;

        avgWT+=wt[i];
        avgTAT+=tat[i];
    }

    cout<<"Average WT = "<<avgWT/n;
    cout<<"\nAverage TAT = "<<avgTAT/n;

    return 0;
}
