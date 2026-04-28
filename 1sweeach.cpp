#include<iostream>
using namespace std;

 int main()
 {
    int n,a,b,c;
    cout<<"Enter the first number=";
    cin>>a;
    cout<<"Enter the second number=";
    cin>>b;
    cout<<"Enter the no of case student=";
    cin>>n;
    
     switch(n)
    {
        case 1:
                     cout<<"Roll on=501AD231001"<<endl;
                     cout<<"Student name= Abhisek kumar sharma"<<endl;
                     cout<<"collage name= SIRT-E"<<endl;
                     break;
        case 2:
                     cout<<"Roll on=501AD231002"<<endl;
                     cout<<"Student name= Aman kumar "<<endl;
                     cout<<"collage name= SIRT-E"<<endl;
                    break;
        case 3:
                     cout<<"Roll on=501AD2310023"<<endl;
                     cout<<"Student name= Diraj kumar"<<endl;
                     cout<<"collage name= SIRT-E"<<endl;
                     break;
        case 4:
                    cout<<"Roll on=501AD231004"<<endl;
                    cout<<"Student name= Nishant singh rajput"<<endl;
                    cout<<"collage name= SIRT-E"<<endl;
                    break;
        case 5:
                    cout<<"Roll on=0501CS231005"<<endl;
                    cout<<"Student name= Sachin ji teacher"<<endl;
                    cout<<"collage name= SIRT"<<endl;
                    break;
        case 6:
                    cout<<"Roll on=0501DF241005"<<endl;
                    cout<<"Student name= Diraj ke bhai"<<endl;
                    cout<<"collage name= MITHAL INSTITUDE"<<endl;
                    break;
        case 7:
            
            c=a+b;
            cout<<"Addition="<<c;
            break;
        case 8:
            c=a-b;
            cout<<"Subtraction="<<c;
            break;   
        case 9:
            c=a*b;
            cout<<"Multiplication="<<c;
            break;
        case 10:
            c=a/b;
            cout<<"Divition="<<c;
            break; 
        case 11:
            if(a>=b)
                {
                 cout<<"nishant singh";
                }
                else
                {
                    cout<<"aniket singh";         
                }
            
            break;
        defult:
            cout<<"finished";
    }
    return(0);    

 }