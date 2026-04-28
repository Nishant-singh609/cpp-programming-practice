#include<iostream>
using namespace std;
int main ()
{
    int r,c, arr[r][c];
    cout<<"Enter the  numbe of row =";
    cin>>r;
    cout<<"Enter the  numbe of colon =";
    cin>>c;
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=c;j++)
             {
            cout<<"arr["<<i<<"]"<<"arr["<<j<<"]"<<"=";
            cin>>arr[i][j];
            }
    } 
    for(int i=1;i<=r;i++)
    {
        for(int j=1;j<=c;j++)
             {
            
            cout<<arr[i][j]<<" ";
            }
             cout<<endl;
    } 



    return(0);
}