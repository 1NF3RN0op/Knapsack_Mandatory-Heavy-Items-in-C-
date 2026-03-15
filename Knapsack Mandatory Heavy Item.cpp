#include<iostream>
using namespace std;

int KSHeavy(int w[],int v[],int n,int cap,int H)
{
    int best=-1;

    for(int i=0;i<n;i++)
    {
        if(w[i]>=H && w[i]<=cap)
        {
            int dp[1001]={0};

            for(int j=0;j<n;j++)
            {
                if(j!=i)
                {
                    for(int k=cap;k>=w[j];k--)
                    {
                        int val=dp[k-w[j]]+v[j];

                        if(val>dp[k])
                            {
                                dp[k]=val;
                            }
                    }
                }
            }

            int value=dp[cap-w[i]] + v[i];

            if(value>best)
                {
                    best=value;
                }
        }
    }

    return best;
}

int main()
{
    int n,cap,H;

    cout<<"Enter items: ";
    cin>>n;

    int w[100],v[100];

    cout<<"Enter weights:\n";
    for(int i=0;i<n;i++)
        {
            cin>>w[i];
        }

    cout<<"Enter values:\n";
    for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }

    cout<<"Enter capacity: ";
    cin>>cap;

    cout<<"Enter heavy limit H: ";
    cin>>H;

    cout<<"Max value = "<<KSHeavy(w,v,n,cap,H);

    return 0;
}
