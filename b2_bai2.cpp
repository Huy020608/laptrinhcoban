#include <iostream> // Khai báo thư viện chuẩn C++
#include <iomanip>
using namespace std;


int main() {
    // Bước 1: Khai báo biến
    int A , B , T , H , Ti;
    double Th;
    // Bước 2: Nhập dữ liệu đầu vào
    cout << "Nhap A: ";
    cin >> A;
    cout << "Nhap B: ";
    cin >> B;
    // Bước 3: Triển khai thuật toán
    T = A + B;
    H = A - B;
    Ti = A * B;
    Th =(float) A / B;
    // Bước 4: Xuất dữ liệu đầu ra
    cout << "Tong la: " << fixed << setprecision(1) << T << endl;
    cout << "Hieu la: " << fixed << setprecision(1) << H << endl;
    cout << "Tich la: " << fixed << setprecision(1) << Ti << endl;
    cout << "Thuong la: " << fixed << setprecision(1) << Th << endl;
    return 0;
}