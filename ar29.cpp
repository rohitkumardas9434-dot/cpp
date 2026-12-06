#include<iostream>
#include <algorithm>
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
    sort(a, a+n);
    for (int i = 0; i < n; i++)
    {
        if (i>0 && a[i]==a[i-1])
        {
           continue;
        }
        int j=i+1;
        int k=n-1;
        while (j<k)
        {
            int sum=a[i]+a[j]+a[k];
            if (sum<0)
            {
                j++;
            }
            else if (sum>0)
            {
                
                k--;
            }
            else{
                cout<<"["<<a[i]<<","<<a[j]<<","<<a[k]<<"]"<<" ";
                j++;
                k--;
                while(j<k && a[j]==a[j-1]){
                    j++;
                }
                while(j<k && a[k]==a[k+1]){
                    k--;
                }
            }
        }
        
    }
    
    
    return 0;
}