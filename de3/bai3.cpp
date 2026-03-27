//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct XeMay
//{
//string TenXe;
//int DungTich;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số xe máy, với số lượng nhập từ
//bàn phím.
//• 3.2. In danh sách và tìm xe có dung tích lớn nhất.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;
struct XeMay
{
string TenXe;
int DungTich;
};
void nhapdanhsach(XeMay *sm,int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ten xe may thu "<<i+1<<": ";
		cin.ignore();
		getline(cin,sm[i].TenXe);
		cout<<"nhap dung tich xe: ";
		cin>>sm[i].DungTich;
	}
}
void indanhsach(XeMay *sm,int n){
	int max=sm[0].DungTich;
	int vitri=0;
	cout<<"danh sach xe may: \n";
	for(int i=0;i<n;i++){
		cout<<"ten xe: "<<sm[i].TenXe<<endl;
		cout<<"dung tich: "<<sm[i].DungTich<<"cc"<<endl;
		if(sm[i].DungTich>max){
			max=sm[i].DungTich;
			vitri=i;
		}
	}
	cout<<"xe co dung tich lon nhat la: "<<sm[vitri].TenXe;
}
int main(){
	int n;
	cout<<"nhap so luong xe: ";
	cin>>n;
	XeMay *sm=new XeMay[n];
	nhapdanhsach(sm,n);
	indanhsach(sm,n);
}