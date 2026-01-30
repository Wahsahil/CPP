#include<iostream>
using namespace std;

int main() {
int n;
cout<<"Enter the value of n = ";
cin>>n;
int count = 0;
if(n<1){
    cout<<" Please enter a value more than 1"<<endl;
}
else{
    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
}

if(count>2){
    cout<<n<<" Is not a prime number ";
}
else{
    cout<<n<<" Is  a prime number ";

}
}
