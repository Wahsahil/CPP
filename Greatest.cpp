#include<iostream>
using namespace std;

int main() {
    int a ;
    cout<<"Enter first number = ";
    cin>>a;
    int b ;
    cout<<"Enter first number = ";
    cin>>b;
    int c ;
    cout<<"Enter first number = ";
    cin>>c;
    if(a>b && a>c){
        cout<<a<<" is the greatest ";
    }
    else if(b>a && b>c){
        cout<<b<<" is the greatest ";
    }
    else {
        cout<<c<<" is the greatest ";
    }
}
