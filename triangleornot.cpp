#include<iostream>
using namespace std;

int main() {
    int a;
    cout<<"Enter first value = ";
    cin>>a; 
    int b;
    cout<<"Enter second value = ";
    cin>>b; 
    int c;
    cout<<"Enter Third value = ";
    cin>>c; 
    if((a+b)>c&&(b+c)>a&&(a+c)>b){
        cout<<"It is a triangle";
    }
    
    else {
        cout<< "It is not a triangle";
    }
 
 
}
