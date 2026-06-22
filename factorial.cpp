#include<iostream>
using namespace std;

int fact(int n)
{
    
    if (n==1 || n==0){
        return 1;
    }
    else {
    return fact(n-1)*n;
    }
}

int main(){
    int n;
    cout<<"enter the no ";
    cin >>n;
     int value = fact(n);
     cout <<"the factorial is "<<value;
}