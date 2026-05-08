#include<iostream>
using namespace std;
int coffee(int a){
    return a*30;
}
int main(){
    int a;
    cout<<"no of coffee shots:";
    cin>>a;
    cout<<"amount of coffee:"<<coffee(a);
}