#include<iostream>
using namespace std;

int main()
{
    int el1,el2;
    int cnt1=0;
    int cnt2=0;
    int n;
    cout<<"Enter the no of elements in the array: "<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the array: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if(cnt1==0 && a[i]!=el2){
            cnt1=1;
            el1=a[i];
        }
        else if(cnt2==0 && a[i]!=el1){
            cnt2=1;
            el2=a[i];
        }
        else if (el1==a[i])
        {
            cnt1++;
        }
        else if (el2==a[i])
        {
            cnt2++;
        }
        else{
            cnt1--;
            cnt2--;
        }
    }
    int cnt11=0,cnt22=0;
    for (int i = 0; i < n; i++)
    {
        if (el1==a[i])
        {
            cnt11++;
        }
        if (el2==a[i])
        {
            cnt22++;
        }
         
    }
    int mini=int(n/3)+1;
    if(cnt11>=mini){
        cout<<el1<<" ";
    }
    if(cnt22>=mini){
        cout<<el2<<" ";
    }
    return 0;
}