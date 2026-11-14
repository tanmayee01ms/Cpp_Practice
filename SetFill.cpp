#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
    int iNo1;
    string Str;
    
    cout<<"Enter any number (len < 5):";
    cin>>iNo1;

     cout<<"Enter any String (len < 7):";
    cin>>Str;

    cout<< right << setw(10) <<iNo1<<endl; 
    cout<< setfill('*') << right << setw(10) <<iNo1<<endl; 

    cout<< right << setfill(' ') << setw(12) << Str << endl;
     //setfill() retains its previous value until you explicitly change it.
    cout << setfill('@') << right << setw(12) << Str<< endl;

    cout<< left <<setfill(' ') << setw(10) <<iNo1<<endl; 
    cout<< setfill('*') << left << setw(10) <<iNo1 << endl; 

    cout<< left <<setfill(' ') << setw(12) << Str << endl;
    cout << setfill('@') << left << setw(12) << Str << endl;

    


    
}