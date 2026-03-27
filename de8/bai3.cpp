//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct ThanhPho
//{
//string TenTP;
//long DanSo;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) các thành phố, số lượng nhập từ bàn
//phím.
//• 3.2. Tính và in ra dân số trung bình của các thành phố.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;

struct ThanhPho
{
string TenTP;
long DanSo;
};

void nhapdanhsach(ThanhPho *tp,int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ten thanh pho thu "<<i+1<<": ";
		cin.ignore();
		getline(cin,tp[i].TenTP);
		cout<<"nhap so dan: ";
		cin>>tp[i].DanSo;
	}
}

void indanhsach(ThanhPho *tp,int n){
	
	double tong=0;
	for(int i=0;i<n;i++){
		tong+=tp[i].DanSo;
	}
    double	TB=tong/n;
	cout<<"dan so tb la: "<<TB;
}

int main(){
	int n;
	cout<<"nhap so luong thanh pho: ";
	cin>>n;
	ThanhPho *tp=new ThanhPho[n];
	nhapdanhsach(tp,n);
	indanhsach(tp,n);
	delete[] tp;
	return 0;
}





