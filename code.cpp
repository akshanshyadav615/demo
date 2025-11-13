#include <iostream>
using namespace std;
int main(){
int num1,num2;
cout<<"Enter two numbers";
cin>>num1>>num2;

int rev1=0 , rev2=0,digit;
for(;num1!=0;num1/=10){
    digit =num1%10;
    if(digit>=0){
        rev1=rev1*10+digit;
    }
}

for(;num2!=0;num2/=10){
    digit= num2%10;
    if(digit>=0){
        rev2 =rev2*10+digit;
    }
}

cout <<"rev of first number"<<rev1 << endl;
cout <<"rev of second number"<<rev2 << endl;


    return 0;
}