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
        cout<<"enter the x number =";
        cin>>x;
        cout<<"enter the y number =";
        cin>>y;
        cout<<"enter the x number =";
        cin>>z;
    }
    void putdata()
    {
        cout<<"x="<<x<<endl;
        cout<<"y="<<y<<endl;
        cout<<"z="<<z<<endl;
        cout<<"add="<<x+y+z<<endl;
    }
};
class happy:public nishant
{
    int a;
    int b;
    int c;
    public:
        void setdata1()
    {
        cout<<"enter the x number =";
        cin>>a;
        cout<<"enter the y number =";
        cin>>b;
        cout<<"enter the x number =";
        cin>>c;
    }
    void putdata1()
    {
        cout<<"x="<<a<<endl;
        cout<<"y="<<b<<endl;
        cout<<"z="<<c<<endl;
        cout<<"multipaly= "<<a*b*c<<endl;
    }

};
class amrit:public happy
{
    int j;
    int k;
    int l;
    public:

        void setdata2()
    {
        cout<<"enter the x number =";
        cin>>j;
        cout<<"enter the y number =";
        cin>>k;
        cout<<"enter the x number =";
        cin>>l;
    }
    void putdata2()
    {
        cout<<"x="<<j<<endl;
        cout<<"y="<<k<<endl;
        cout<<"z="<<l<<endl;
        cout<<"subtract= "<<j-k+l<<endl;
    }
};
class dada:public amrit
{
    public:
    void allset()
    {
        setdata();
        setdata1();
        setdata2();
    }
    void allput()
    {
        putdata();
        putdata1();
        putdata2();
    }
};
int main()
{
    dada d1;
    d1.allset();
    d1.allput();
    return(0);
}