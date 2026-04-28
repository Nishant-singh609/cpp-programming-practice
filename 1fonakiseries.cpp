#include<iostream>
using namespace std;
int main()
{
    int x,y,z,n,i=0;
    cout<<"Enter the who to print in the fonicce series=";
    cin>>n;
    x=0;
    y=1;
    z=0;
    while(i<=n)
    {
        cout<<z<<endl;
        x=y;
        y=z;
        z=x+y;
  i++;
    }
  
    return(0);
}