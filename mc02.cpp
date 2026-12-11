#include <iostream> // Khai báo thư viện chuẩn C++
#include <iomanip>
using namespace std;


int main() {
    // Bước 1: Khai báo biến
    int p ,q;
    double S , VAT, T;
    // Bước 2: Nhập dữ liệu đầu vào
    cout << "Nhap p: ";
    cin >> p;
    cout << "Nhap q: ";
    cin >> q;

    // Bước 3: Triển khai thuật toán
    S = p * q;
    VAT = S * 0.08; // Giả sử thuế VAT là 8%
    T = S + VAT;

    // Bước 4: Xuất dữ liệu đầu ra
    cout << "Thanh tien la: " << T << endl;
    cout << "VAT la: " << VAT << endl;
    cout << "Tam tinh la: " << S << endl;
    return 0;
}