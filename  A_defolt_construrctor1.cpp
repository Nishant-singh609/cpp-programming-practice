#include<iostream>
using namespace std;
class nishant
{
    int x;
    int y;
    public:
    nishant()
    {
        x=12;
        y=15;
        cout<<"x y "<<x<<" "<<y<<endl;

    }
    void putdata()
    {
        cout<<"x="<<x<<endl;
        cout<<"y= "<<y<<endl;
    }
    void new2()
    {
        if(x>y)
        {
            cout<<"the bigest number is the "<<x<<endl;
        }
        else
        {
            cout<<"the lowest number is the "<<y<<endl;

        }
    }
};
int main()
{
    nishant n1,n2,n3;
   n1.putdata();
   n1.new2();
   return(0);
}
 
