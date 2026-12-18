#include<iostream>
using namespace std;

int main(){
    float a, b, t, h, ti, th;
    int chon;

    cout<<"Nhap a, b: ";
    cin>>a>>b;

    cout<<"=====================\n";
    cout<<"1. Tinh tong\n";
    cout<<"2. Tinh hieu\n";
    cout<<"3. Tinh tich\n";
    cout<<"4. Tinh thuong\n";
    cout<<"5. Thoat\n";
    cout<<"=====================\n";

    cout<<"Nhap lua chon: ";
    cin>>chon;

    switch(chon){
        case 1:
            t = a+b;
            cout<<"Tong la: "<<t;
            break;

        case 2:
            h = a-b;
            cout<<"Hieu la: "<<h;
            break;

        case 3:
            ti = a*b;
            cout<<"Tich la: "<<ti;
            break;

        case 4:
            if(b == 0){
                cout<<"Khong the chia cho 0";
            }
            else{
                th = a/b;
                cout<<"Thuong la: "<<th;
            }
            break;

        case 5:
            cout<<"Thoat khoi chuong trinh";
            break;

        default:
            cout<<"Nhap lua chon khong hop le";
    }

    return 0;
}