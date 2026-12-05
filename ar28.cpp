#include<iostream>
using namespace std;

int partition(int a[],int start,int end){
    int pos=0;
    for (int i = 0; i <=end; i++){
        if (a[i]<=a[end])
        {
            swap(a[i],a[pos]);
            pos++;
        }
        
    }
    return pos-1;
    
}
void quicksort(int a[],int start,int end){
    if(start>=end){
        return;
    }
    int pivot=partition(a,start,end);
    quicksort(a,start,pivot-1);
    quicksort(a,pivot+1,end);
}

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
    quicksort(a,0,n);
    cout<<"The sorted array is: "<<endl;
    for (int i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    }
    
    return 0;
}