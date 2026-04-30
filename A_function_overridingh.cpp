#include<iostream>
using namespace std;
class nishant
{
    int a;
    int b;
    public:
    void setdata()
    {
        cout<<"Enter the a number=";
        cin>>a;
        cout<<"Enter the b number=";
        cin>>b;
    }
    void setput()
    {
        cout<<"a= "<<a<<endl;
        cout<<"b= "<<b<<endl;;
    }
};
class nishant1:public nishant
{
    int x;
    int y;
    public:
    void setdata()
    {
        cout<<"Enter the a number=";
        cin>>x;
        cout<<"Enter the b number=";
        cin>>y;
    }
    void setput()
    {
        cout<<"x= "<<x<<endl;
        cout<<"y= "<<y<<endl;;
    }
};
  int main()
  {
    nishant1 n1;
    n1.setdata();
    n1.setput();
    return(0);
  }