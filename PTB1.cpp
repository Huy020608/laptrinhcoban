#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    float a,b,x;
    cout<<" nhap a,b: ";
    cin>>a>>b;
    if(a==0){
        if(b==0){
            cout<<" phuong trinh vo so nghiem";
        }
        else{
            cout<<" phuong trinh vo nghiem";
        }
    }
    else{
        x=-b/a;
        cout<<" phuong trinh co nghiem: "<<x;
    }
}