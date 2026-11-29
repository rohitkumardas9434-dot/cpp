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
    int row[n]={0},col[m]={0};
    for (int i = 0; i < n; i++)
    {
        for (int  j = 0;  j < m; j++){
            if (a[i][j]==0)
            {
                row[i]=1;
                col[j]=1;
            }
            
        }
    }
    for (int i = 0; i < n; i++){
        for (int  j = 0;  j < m; j++){
            if (row[i] || col[j])
            {
                a[i][j]=0;
            }
            
        }
    }
    for (int i = 0; i < n; i++){
        for (int  j = 0;  j < m; j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}