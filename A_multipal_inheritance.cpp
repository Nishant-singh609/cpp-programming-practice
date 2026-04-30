#include<iostream>
using namespace std;
class nishant
{
    int x;
    int y;
    int z;
    public:
    void setdata()
    {
        cout<<"Enter the x number=";
        cin>>x;
        cout<<"Enter the y number= ";
        cin>>y;
        cout<<"Enter the z number= ";
        cin>>z;
    }
    void putdata()
    {
        cout<<"Enter the x number "<<x<<endl;
        cout<<"Enter the x number  "<<y<<endl;
        cout<<"Enter the x number "<<z<<endl;

    }
};
class happy
{
    int p;
    int q;
    int r;
    public:
    void setdata1()
    {
        cout<<"Enter the p number ";
        cin>>p;
        cout<<"Enter the q number ";
        cin>>q;
        cout<<"Enter the r number ";
        cin>>r;
    }
    void putdata1()
    {
        cout<<"Enter the x number  "<<p<<endl;
        cout<<"Enter the x number  "<<q<<endl;
        cout<<"Enter the x number "<<r<<endl;

    }
};
class duggu:public nishant,public happy
{
    public:
    void setdata2()
    {
        setdata();
        setdata1();
        putdata();
        putdata1();
    }
} ;
int main()
{
    duggu d1;
    d1.setdata2();
    return(0);

}