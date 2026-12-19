#include<iostream>
#include <algorithm>
using namespace std;

int main()
{
     int n,m;
    cout<<"Enter the size of the first array: "<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the first array: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    cout<<"Enter the size of the second array: "<<endl;
    cin>>m;
    int b[m];
    cout<<"Enter the second array: "<<endl;
    for (int i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    int left=n-1;
    int right=0;
    while(left>=0 && right<m){
        if(a[left]>b[right]){
            swap(a[left],b[right]);
            left--;
            right++;
        }
        else{
            break;
        }
    }
    sort(a,a+n);
    sort(b,b+m);
    for (int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i < m; i++)
    {
        cout<<b[i]<<" ";
    }
    return 0;
}