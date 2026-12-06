#include<iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n,target;
    cout<<"Enter the size of the array: "<<endl;
    cin>>n;
    int a[n];
    cout<<"Enter the array: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    cout<<"Enter the target value: "<<endl;
    cin>>target;
    sort(a,a+n);
    for (int i = 0; i < n; i++)
    {
        if (i>0 && a[i]==a[i-1])
        {
            continue;
        }
        for (int j = i+1; j < n; j++)
        {
            if (j>i+1 && a[j]==a[j-1])
            {
                continue;
            }
            int k=j+1;
            int l=n-1;
            while (k<l)
            {
                int sum=a[i]+a[j]+a[k]+a[l];
                if (sum<target)
                {
                    k++;
                }
                else if (sum>target)
                {
                    l--;
                }
                else{
                    cout<<"["<<a[i]<<","<<a[j]<<","<<a[k]<<","<<a[l]<<"]"<<" ";
                    k++;
                    l--;
                    while (k<l && a[k]==a[k-1])
                    {
                        k++;
                    }
                    while (k<l && a[l]==a[l+1])
                    {
                        l--;
                    }
                    
                }
            }
            
        }
        
    }
    
    return 0;
}