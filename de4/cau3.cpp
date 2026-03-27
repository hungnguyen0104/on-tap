//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct NhanVien
//{
//string MaNV;
//int LuongCB;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số nhân viên, với số lượng nhập
//từ bàn phím.
//• 3.2. Tính và in ra tổng lương của tất cả nhân viên.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;


struct NhanVien
{
string MaNV;
int LuongCB;
};

void nhapdanhsach(NhanVien *nv,int n){
	for(int i=0;i<n;i++){
		cout<<"mhap ma nhan vien thu "<<i+1<<": ";
		cin.ignore();
			getline(cin,nv[i].MaNV);
		cout<<"mhap LuongCB "<<i+1<<": ";
			cin>>nv[i].LuongCB;
			
			}
}
void indanhsach(NhanVien *nv,int n){
	int tong=0;
	for(int i=0;i<n;i++){
		tong+=nv[i].LuongCB;
	}
	cout<<"tong luong nhan vien la: "<<tong;
}

int main(){
	int n;
	cout<<"nhap so luong nhan vien: ";
	cin>>n;
	NhanVien *nv=new NhanVien[n];
	nhapdanhsach(nv,n);
	indanhsach(nv,n);
	delete[] nv;
	return 0;
}


