#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    string msv, ten;
    float diem;
    cout << "Nhap ma sinh vien: ";
    getline(cin,msv);
    cout << "Nhap ten sinh vien: ";
    getline(cin,ten);
    cout << "Nhap diem: ";
    cin >> diem;
    cin.ignore(); // Xóa ký tự newline còn lại trong bộ đệm
    cout<<"|ma sinh vien     |Ho ten              |Diem     |"<<endl;
    cout<<"|"<<left<<setw(17)<<msv<<"|"<<left<<setw(20)<<ten<<"|"<<left<<setw(9)<<diem<<"|"<<endl;
}
    