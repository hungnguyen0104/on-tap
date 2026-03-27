//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct MonHoc
//{
//string TenMon;
//int SoTinChi;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số môn học, với số lượng nhập
//từ bàn phím.
//• 3.2. Tính và in ra tổng số tín chỉ của các môn học.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;
struct MonHoc
{
string TenMon;
int SoTinChi;
};

void nhapdanhsach(MonHoc *mh,int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ten mon hoc thu"<<i+1<<": ";
		cin.ignore();
		getline(cin,mh[i].TenMon);
		cout<<"nhap so tin chi: ";
		cin>>mh[i].SoTinChi;
	}
}

void indanhsach(MonHoc *mh,int n){
	int tong=0;
     for(int i=0;i<n;i++){
     	tong+=mh[i].SoTinChi;
     	
	 }
	 cout<<"tong so tinn chi la: "<<tong;
}
int main(){
	int n;
	cout<<"nhap so luong mon hoc: ";
	cin>>n;
	MonHoc *mh=new MonHoc[n];
	nhapdanhsach(mh,n);
	indanhsach(mh,n);
	delete[] mh;
	return 0;
}