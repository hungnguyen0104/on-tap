//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct KhachHang
//{
//string TenKH;
//double SoTienMua;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) khách hàng, với số lượng nhập từ bàn
//phím.
//• 3.2. In ra khách hàng có số tiền mua hàng cao nhất.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;
struct KhachHang
{
string TenKH;
double SoTienMua;
};

void nhapdanhsach(KhachHang *kh,int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ten khac hang thu "<<i+1<<": ";
		cin.ignore();
		getline(cin,kh[i].TenKH);
		cout<<"nhap so tien mua: ";
		cin>>kh[i].SoTienMua;
	}
	
}
void indanhsach(KhachHang *kh,int n){
	int vitri=0;
double max=kh[0].SoTienMua;
	for(int i=0;i<n;i++){
		
			
		if(kh[i].SoTienMua>max){
			max=kh[i].SoTienMua;
			vitri=i;
		}
	}
	cout<<"khach hang co so tien mua lon nhat la: "<<kh[vitri].TenKH<<"-"<<max;
}
int main(){
	int n;
	cout<<"nhap so luong khach hang: ";
	cin>>n;
	KhachHang *kh=new KhachHang[n];
	nhapdanhsach(kh,n);
	indanhsach(kh,n);
	delete[] kh;
	return 0;
}