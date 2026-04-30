#include<iostream>
using namespace std;
class nishant
{
    int x;
    float y;
    int z;
    public:
    nishant(int a,float b,int c)
    {
        x=a;
        y=b;
        z=c;
        cout<<"x= "<<x<<endl;
        cout<<"y= "<<y<<endl;
        cout<<"z= "<<z<<endl;
      

    }
    nishant(int j,int k)
    {
        int h,g;
        h=j;
        g=k;
        cout<<"h= "<<h<<endl;
        cout<<"g= "<<g<<endl;
    }
    nishant (int a)
    {
        cout<<"a= "<<a<<endl;
    }
};
int main()
{
    nishant n1(34,45.23,56),n2(12,13), n3(78),n4(56,43.23,90),n5(12,56),n6(67);
    cout<<"the program in the completed"<<endl;
    cout<<"constructor over loading "<<endl;
    return(0);
    
}
