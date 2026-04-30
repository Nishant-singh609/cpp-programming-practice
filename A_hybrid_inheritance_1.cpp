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
    void setdata1()
    {
        cout<<"Enter the x number=";
        cin>>x;
        cout<<"Enter the y number=";
        cin>>y;
    }
    void setput1()
    {
        cout<<"x= "<<x<<endl;
        cout<<"y= "<<y<<endl;
    }
};
class nishant2:public nishant1
{
    int s;
    int t;
    public:
    void setdata2()
    {
        cout<<"Enter the s number=";
        cin>>s;
        cout<<"Enter the t number=";
        cin>>t;
    }
    void setput2()
    {
        cout<<"x= "<<s<<endl;
        cout<<"y= "<<t<<endl;
    }
};
class nishant3:public nishant2
{
    public:
    void setdata3()
    {
        setdata();
        setdata1();
        setdata2();
    }
    void setput3()
    {
        setput();
        setput2();
        setput1();
    }
};
class happy1
{
    int a1;
    int b1;
    public:
    void setdatah()
    {
        cout<<"Enter the a number=";
        cin>>a1;
        cout<<"Enter the b number=";
        cin>>b1;
    }
    void setputh()
    {
        cout<<"a1= "<<a1<<endl;
        cout<<"b1= "<<b1<<endl;;
    }
};
class happy2:public happy1
{
    int x1;
    int y1;
    public:
    void setdatah1()
    {
        cout<<"Enter the x1 number=";
        cin>>x1;
        cout<<"Enter the y1 number=";
        cin>>y1;
    }
    void setputh1()
    {
        cout<<"x1= "<<x1<<endl;
        cout<<"y1= "<<y1<<endl;
    }
};
class happy3:public happy2
{
    int s1;
    int t1;
    public:
    void setdatah2()
    {
        cout<<"Enter the s1 number=";
        cin>>s1;
        cout<<"Enter the t1 number=";
        cin>>t1;
    }
    void setputh2()
    {
        cout<<"s1= "<<s1<<endl;
        cout<<"s1= "<<t1<<endl;
    }
};
class happy4:public happy3
{
    public:
    void setdatah3()
    {
        setdatah();
        setdatah1();
        setdatah2();
    }
    void setputh3()
    {
        setputh();
        setputh1();
        setputh2();
    }
};
class amrit:public nishant3,public happy4
{
    public:
    void sima()
    {
        setdata3();
        setputh3();
    }
};
int main()
{
    amrit a1;
    a1.sima();
    return(0);
    
}

