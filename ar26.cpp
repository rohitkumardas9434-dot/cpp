#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cout<<"Enter the no of rows and cols of the matrix: "<<endl;
    cin>>n>>m;
    int a[n][m];
    cout<<"Enter the matrix: "<<endl;
    for (int  i = 0; i < n; i++)
    {
        for (int  j = 0;  j < m; j++)
        {
            cin>>a[i][j];
        }
        
    }
    int col0=1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j]==0)
            {
                a[i][0]=0;
                if (j!=0)
                {
                    a[0][j]=0;
                }
                else{
                    col0=0;
                }
            }
            
        }
        
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j < m; j++)
        {
            if (a[i][j]!=0)
            {
                if (a[i][0]==0 || a[0][j]==0)
                {
                    a[i][j]=0;
                }
                
            }
            
        }
        
    }
    if (a[0][0]==0)
    {
        for (int j = 0; j < m; j++)
        {
            a[0][j]=0;
        }
        
    }
    if (col0==0)
    {
        for (int i = 0; i < n; i++)
        {
            a[i][0]=0;
        }
        
    }
    cout<<"The resulting matrix is : "<<endl;
    for (int i = 0; i < n; i++){
        for (int  j = 0;  j < m; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}