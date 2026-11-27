#include<iostream>
using namespace std;

int main()
{
    int n;
    int posIndex=0,negInderx=1;
    cout<<"Enter the number of elements: "<<endl;
    cin>>n;
    int a[n],b[n];
    cout<<"Enter the elements: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i]>0)
        {
            b[posIndex]=a[i];
            posIndex +=2;
        }
        else
        {
            b[negInderx]=a[i];
            negInderx +=2;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout<<b[i]<<" ";
    }
    
    // here I am considering that the input array has even number of elements and it has equal number of positive and negetive elements 

    return 0;
}