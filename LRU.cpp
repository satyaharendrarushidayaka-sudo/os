#include <iostream>
using namespace std;

int main()
{
    int n,f,page[50],frame[20];
    int faults=0,hits=0,last[20];

    cout<<"Enter number of pages: ";
    cin>>n;

    cout<<"Enter reference string:\n";

    for(int i=0;i<n;i++)
        cin>>page[i];

    cout<<"Enter number of frames: ";
    cin>>f;

    for(int i=0;i<f;i++)
    {
        frame[i]=-1;
        last[i]=-1;
    }

    for(int i=0;i<n;i++)
    {
        int pos=-1;

        for(int j=0;j<f;j++)
            if(frame[j]==page[i])
                pos=j;

        if(pos!=-1)
        {
            hits++;
            last[pos]=i;
        }
        else
        {
            faults++;

            for(int j=0;j<f;j++)
                if(frame[j]==-1)
                {
                    pos=j;
                    break;
                }

            if(pos==-1)
            {
                pos=0;

                for(int j=1;j<f;j++)
                    if(last[j]<last[pos])
                        pos=j;
            }

            frame[pos]=page[i];
            last[pos]=i;
        }

        cout<<"\nPage "<<page[i]<<": ";

        for(int j=0;j<f;j++)
        {
            if(frame[j]==-1) cout<<"- ";
            else cout<<frame[j]<<" ";
        }

        if(pos!=-1 && frame[pos]==page[i])
        {
            // Hit/fault already counted above
        }
    }

    cout<<"\n\nPage Faults = "<<faults;
    cout<<"\nPage Hits = "<<hits;

    return 0;
}
