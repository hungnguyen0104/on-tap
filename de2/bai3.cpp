//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct HocSinh
//{
//string HoTen;
//double DiemTB;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số học sinh, với số lượng nhập
//từ bàn phím.
//• 3.2. In ra danh sách và đếm số lượng học sinh có DiemTB >= 8.0.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;
struct HocSinh{
string HoTen;
double DiemTB;
};

void nhapdanhsach(HocSinh *hs,int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ho ten hoc sinh thu "<<i+1<<": ";
		cin.ignore();
		getline(cin,hs[i].HoTen);
		cout<<"nhap diem tb: ";
		cin>>hs[i].DiemTB;
		
	}
}

void indanhsach (HocSinh *hs,int n){
	double dem=0;
	cout<<"danh sach hoc sinh: \n";
	for(int i=0;i<n;i++){
		cout<<"Ho ten: "<<hs[i].HoTen<<endl;
		cout<<"diem tb: "<<hs[i].DiemTB<<endl;
		if(hs[i].DiemTB>=8.0){
			dem++;
		}
	}
	cout<<"so hoc sinh co diem tb tren 8.0 la: "<<dem;
}

int main(){
	int n;
	cout<<"nhap so luong hoc sinh: ";
	cin>>n;
	HocSinh *hs= new HocSinh[n];
	nhapdanhsach(hs,n);
	indanhsach(hs,n);
	delete[] hs;
	return 0;
}