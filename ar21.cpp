#include<iostream>
using namespace std;


//Rearrange array by sign


int main()
{
    int n;
    int p=0,q=0;
    cout<<"Enter the number of elements: "<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the elements: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }

    int pos[n/2],neg[n/2];
    for (int i = 0; i < n; i++)
    {
        if (a[i]>0)
        {
            pos[p]=a[i];
            p++;
        }
        else
        {
            neg[q]=a[i];
            q++;
        }
    }
    for (int i = 0; i < n/2; i++)
    {
        a[2*i]=pos[i];
        a[2*i+1]=neg[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    
    
    return 0;
}
// here I am considering that the input array has even number of elements and it has equal number of positive and negetive elements 
