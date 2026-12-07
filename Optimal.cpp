#include <iostream>
using namespace std;

int main()
{
    int n,f,page[50],frame[20];
    int faults=0,hits=0;

    cout<<"Enter number of pages: ";
    cin>>n;

    cout<<"Enter reference string:\n";

    for(int i=0;i<n;i++)
        cin>>page[i];

    cout<<"Enter number of frames: ";
    cin>>f;

    for(int i=0;i<f;i++)
        frame[i]=-1;

    for(int i=0;i<n;i++)
    {
        bool hit=false;

        for(int j=0;j<f;j++)
            if(frame[j]==page[i])
                hit=true;

        if(hit)
            hits++;
        else
        {
            faults++;
            int pos=-1;

            for(int j=0;j<f;j++)
                if(frame[j]==-1)
                {
                    pos=j;
                    break;
                }

            if(pos==-1)
            {
                int farthest=-1;

                for(int j=0;j<f;j++)
                {
                    int k;

                    for(k=i+1;k<n;k++)
                        if(frame[j]==page[k])
                            break;

                    if(k>farthest)
                    {
                        farthest=k;
                        pos=j;
                    }
                }
            }

            frame[pos]=page[i];
        }

        cout<<"\nPage "<<page[i]<<": ";

        for(int j=0;j<f;j++)
        {
            if(frame[j]==-1) cout<<"- ";
            else cout<<frame[j]<<" ";
        }

        if(hit) cout<<"HIT";
        else cout<<"FAULT";
    }

    cout<<"\n\nPage Faults = "<<faults;
    cout<<"\nPage Hits = "<<hits;

    return 0;
}
