#include <iostream>
using namespace std;

int main()
{
    int nb,np,block[20],process[20],alloc[20];

    cout<<"Enter number of blocks: ";
    cin>>nb;

    for(int i=0;i<nb;i++)
    {
        cout<<"Block "<<i+1<<": ";
        cin>>block[i];
    }

    cout<<"Enter number of processes: ";
    cin>>np;

    for(int i=0;i<np;i++)
    {
        cout<<"Process "<<i+1<<": ";
        cin>>process[i];
        alloc[i]=-1;
    }

    for(int i=0;i<np;i++)
    {
        int best=-1;

        for(int j=0;j<nb;j++)
        {
            if(block[j]>=process[i])
            {
                if(best==-1 || block[j]<block[best])
                    best=j;
            }
        }

        if(best!=-1)
        {
            alloc[i]=best;
            block[best]-=process[i];
        }
    }

    cout<<"\nProcess\tSize\tBlock\n";

    for(int i=0;i<np;i++)
    {
        cout<<"P"<<i+1<<"\t"<<process[i]<<"\t";

        if(alloc[i]==-1)
            cout<<"Not Allocated";
        else
            cout<<alloc[i]+1;

        cout<<endl;
    }

    return 0;
}
