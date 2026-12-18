#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main() {
    float a,b,c;
    cout<< "nhap a,b,c: ";
    cin>>a>>b>>c;
    if(a==0){
     cout<<"khong phai phuong trinh bac 2";
    }
    else {
        double D=b*b-4*a*c;
        if(D<0){
            cout<<"phuong trinh vo nghiem";
        }
        else if(D==0){
          double x=-b/(2*a);
          cout<<"phuong trinh co nghiem kep : "<<x;
        }
        else{
           double x1=(-b+sqrt(D))/(2*a);
           double x2=(-b-sqrt(D))/(2*a);
           cout<<"phuong trinh co 2 nghiem phan biet: "<<endl;
           cout<<"x1= "<<x1<<endl;  
           cout<<"x2= "<<x2<<endl;
        }
    }
    
}