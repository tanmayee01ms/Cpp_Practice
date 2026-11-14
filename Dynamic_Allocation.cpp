#include<iostream>
using namespace std;

int main()
{   
    int n=0;

    cout<<"Enter no. of Students :";

    cin>>n;

    int *P=Null;
    P= new int[n];

    for(int i=1 ; i<=n ; i++)
    {
        cin>>(*P);
        P++ ;
    }

    cout<<"Student Marks : "<<endl;
    for(int i=1 ; i<=n ; i++)
    {
        cout>>(*P);
        P++ ;
    }

    delete []P;


    return 0;
}