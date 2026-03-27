//Câu 1 (3 điểm): Viết chương trình nhập điểm IELTS và in ra yêu cầu:
//• Dưới 4.5: Học khóa dự bị.
//• 4.5 – 6.0: Học khóa tăng cường.
//• Trên 6.0: Vào chuyên ngành.
#include <iostream>
using namespace std;

int main()
{
    double diem;

    cout << "Nhap diem IELTS: ";
    cin >> diem;

    if (diem < 4.5)
    {
        cout << "Hoc khoa du bi.";
    }
    else if (diem <= 6.0)
    {
        cout << "Hoc khoa tang cuong.";
    }
    else
    {
        cout << "Vao chuyen nganh.";
    }

    return 0;
}