//perametrise constructor
#include<iostream>
using namespace std;
class man
{
    private:
    string name;
    string village;
    int age;
    int height;
    public:
    man()
    {
        cout<<"Enter the man name=";
        cin>>name;
        cout<<"Enter the man vilage name=";
        cin>>village;
        cout<<"Enter the man age=";
        cin>>age;
        cout<<"Enter the man height=";
        cin>>height;

    }
    void showdata()
    {
        cout<<"Enter the man name "<< name<<endl;
        cout<<"Enter the man vilage name "<<village<<endl;
        cout<<"Enter the man age " <<age<<endl;
        cout<<"Enter the man height "<<height<<endl;
    }
    void showdata2()
    {
        cout<<"Enter the man name "<< name<<endl;
        cout<<"Enter the man vilage name "<<village<<endl;
        cout<<"Enter the man age " <<age<<endl;
        cout<<"Enter the man height "<<height<<endl;
    }
};
int main()
{
    man m1,m2;
   m1.showdata();
   m2.showdata2();

}