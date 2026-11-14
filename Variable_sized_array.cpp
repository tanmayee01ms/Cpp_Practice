#include<iostream>
using namespace std;

int main()
{
    int n;
    int q;
    
    cin>>n>>q;

    int Arr[n];
    int a;
    cin>>a;
    int Arr1[a];
    int *P= NULL;
    P=&Arr1[0];
    Arr[0]=*P;

    cout<<Arr[0];
    
    return 0;


}

