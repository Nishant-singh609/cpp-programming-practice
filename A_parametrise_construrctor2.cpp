#include<iostream>
using namespace std;
class nishant
{
    int x;
    int y;
    public:
    nishant(int a,int b)
    {
        x=a;
        y=b;
        cout<<"x= "<<x<<endl;
        cout<<"y= "<<y<<endl;
    }
    nishant(int c)
    {
        if(c%2==0)
        {
            cout<<"it is the even number"<<endl;
        }
        else
        {
            cout<<"it is the  odd number"<<endl;
        }
    }
    nishant ()
    {
        cout<<"my name is the sirte bhopla "<<endl;
    }
};
int main()
{
    nishant n1(12,1),n2(67), n5,n6(n5);//->it is the copy constuctor
    cout<<"helllo would"<<endl;
    return(0);
}