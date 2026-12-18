
#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    float diem;
    cout << " nhap diem: ";
    cin>>diem;
    if(diem >= 8){
    cout<<" xep loai gioi";
    }
else if(diem >= 7 && diem <8){
    cout <<" xep loai kha";
}
else{
    cout<<" xep loai trung binh";
}
}