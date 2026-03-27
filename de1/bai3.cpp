//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct DienThoai
//{
//string TenDT;
//double GiaTien;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số điện thoại, với số lượng nhập
//từ bàn phím.
//• 3.2. In ra danh sách và tính giá tiền trung bình của các điện thoại.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát động
//để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
#include <string>
using namespace std;

// Khai báo cấu trúc
struct DienThoai
{
    string TenDT;
    double GiaTien;
};
//hàm nhập 
void nhapdanhsach(DienThoai* dt, int n){
	for(int i=0;i<n;i++){
		cout<<"nhap ten dt thu "<<i+1<<": ";
		cin.ignore();
		getline(cin, dt[i].TenDT);
		
		cout<<"nhap gia tien: ";
		cin>>dt[i].GiaTien;
	}
	

}
//hàm in và tính trung bình
void indanhsach(DienThoai *dt ,int n){
	double tong=0;
	cout<<"danh sach dien thoai \n";
	
	for(int i=0;i<n;i++){
		cout<<"Ten: "<<dt[i].TenDT<<endl;
		cout<<"gia ten "<<dt[i].GiaTien<<endl;
		
		tong+=dt[i].GiaTien;
	}
	double giatienTB=tong/n;
	
	cout<<"gia tien TB: "<<giatienTB<<endl;
}

int main(){
	int n;
	cout<<"nhap so luong dien thoai: ";
	cin>>n;
	//cấp phát động mảng con trỏ
	DienThoai *dt=new DienThoai[n];
	//gọi hàm nhập
	nhapdanhsach(dt,n);
	//goi hàm in
	indanhsach(dt,n);
	// Giải phóng bộ nhớ
    delete[] dt;
    return 0;
}








