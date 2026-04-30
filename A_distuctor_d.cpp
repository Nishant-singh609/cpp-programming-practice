#include<iostream>
using namespace std;
class nishant
{
    int x;
    int y;
    public:
    nishant (int a,int b)
    {
    x=a;
    y=b;
    }
    ~ nishant()
    {
        cout<<"x="<<x<<endl;
        cout<<"y="<<y<<endl;
        cout<<"hello nishant singh"<<endl;
    }
};
int main()
{
    nishant n1(12,34),n2();
    return(0);
}