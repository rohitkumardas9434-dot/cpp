#include<iostream>
using namespace std;

int main()
{
     int n;
    cout<<"Enter the size of the array: "<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the array: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    int s=0,s2=0;
    int SN=n*(n+1)/2;
    int S2N=n*(n+1)*(2*n+1)/6;
    for (int i = 0; i < n; i++)
    {
        s+=a[i];
        s2+=a[i]*a[i];
    }
    int val1=s-SN;
    int val2=s2-S2N;
    val2=val2/val1;
    int x=(val1+val2)/2;
    int y=x-val1;
    cout<<"Repeating= "<<x<<" and Missing= "<<y;
    
    return 0;
}