#include<iostream> // khai báo thư viện chuẩn
#include<iomanip> // khai báo thư viện chuẩn
using namespace std;
const float PI = 3.14;
int main() {
    // khai báo biến
    double R, P, S; // Khai báo biến R, P, S 
    cout<<"nhập bán kính R: ";
    cin>> R;
    //3. triển khai thuật toán
    P = 2*PI*R;
    S = PI*R*R;
    //4. xuất kết quả
    cout<<" chu vi hinh tron la: "<<endl<<fixed<<setprecision(1)<<P;
    cout<<" dien tich hinh tron la: "<<endl<<fixed<<setprecision(1)<<S;
}
