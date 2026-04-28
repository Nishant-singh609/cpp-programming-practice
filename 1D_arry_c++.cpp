#include<iostream>
using namespace std;
int main ()
{
    int i, arr[i],n;
    cout<<"Enter the n numbe =";
    cin>>i;
    for(int j=1;j<=i;j++)
    {
        cout<<"arr["<<j<<"]"<<"=";
        cin>>arr[j];
    }
     for(int j=1;j<=i;j++)
    {
        cout<<arr[j]<<" ";
    }
    return(0);
}