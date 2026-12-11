#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Bước 1: Khai báo biến
    int Chieudai, Chieurong;
    double C ,S;
    // bước 2 nhập dữ liệu đầu vào;
    cout << "Nhap Chieudai: ";
    cin >> Chieudai;
    cout << "Nhap Chieurong: ";
    cin >> Chieurong;
    // Bước 3: Triển khai thuật toán
     C = 2 * (Chieudai + Chieurong);
    S = Chieudai * Chieurong;
    // Bước 4: Xuất dữ liệu đầu ra
    cout << "C: " << fixed << setprecision(1) << C << endl;
    cout << "S: " << fixed << setprecision(1) << S << endl;
}
    
