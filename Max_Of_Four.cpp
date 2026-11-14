#include<iostream>
using namespace std;

int max_of_four(int a, int b, int c, int d)
{
    int iArr[]={a , b, c, d};
    int max=iArr[0];
    int hi=0;

    for(int i=0; i<4; i++)
    {
        for(int j=(i+1); j<4 ; j++)
        {
            hi=iArr[j];
            if(hi >= max)
            {
                max=hi;
            }
            else
            {
                max=max;
            }
        }
    }

    return max;
   
}
    
int main()
{
        int E,F, G, H;
        cin>>E;
        cin>>F;
        cin>>G;
        cin>>H;
        int result=max_of_four(E , F, G, H);
        cout<<result;
        return 0;
}
    
   