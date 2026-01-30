#include<iostream>
using namespace std;

int main() {
    int a ;
    cout<<"Enter first number = ";
    cin>>a;
    int b;
    cout<<"Enter first number = ";
    cin>>b;
    int c ;
    cout<<"Enter first number = ";
    cin>>c;
    if(a>b){
        if (a>c)
        {
            cout<<"A is greater";
        }
        else{
            cout<<"C is greater";
        }
        
    }
    else {
      if (b>c)
      {
        cout<<"B is greater";
      }
      else{
       cout<<"C is greater";
      }
    }
}
