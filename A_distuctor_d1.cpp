#include<iostream>
using namespace std;
class nishant
{
    int x;
    int y;
    int z;
    public:
    nishant(int h)
    {
        int k=h*x*y*z;
        cout<<"h="<<k<<endl;
     
    }
  ~  nishant()
    {
        cout<<"enter the x number=";
        cin>>x;
        cout<<"enter the y number=";
        cin>>y;
        cout<<"enter the z number=";
        cin>>z;
      
    }
};
int main()
{
    nishant n2(12), n1();
}