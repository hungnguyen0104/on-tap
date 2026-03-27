//Câu 3 (4 điểm): Cho cấu trúc dữ liệu sau:
//struct Laptop
//{
//string HangSX;
//double TrongLuong;
//};
//Viết chương trình thực hiện:
//• 3.1. Nhập vào 1 danh sách (mảng) gồm một số laptop, với số lượng nhập từ
//bàn phím.
//• 3.2. In ra các laptop có trọng lượng nhẹ hơn 1.5kg.
//Lưu ý: Viết 3.1 và 3.2 thành 2 hàm và sử dụng mảng dạng con trỏ cấp phát
//động để được tối đa 4 điểm (không dùng sử dụng mảng tối đa 3 điểm).
#include <iostream>
using namespace std;
struct Laptop
{
string HangSX;
double TrongLuong;
};

void nhapdanhsach(Laptop *lt,int n){
	for(int i=0;i<n;i++){
		cout<<"hang san xuat laptop: ";
		cin.ignore();
		getline(cin,lt[i].HangSX);
		cout<<"trong luong(kg): ";
		cin>>lt[i].TrongLuong;
		
	}
}

void indanhsach(Laptop *lt,int n){
	cout<<"danh sach laptop co trong luong <1.5kg: \n";
	for(int i=0;i<n;i++){
		
		if (lt[i].TrongLuong<1.5){
			cout<<"laptop: "<<lt[i].HangSX<<"-"
			<<lt[i].TrongLuong<<"kg"<<endl;
		}
	}
	
}
int main(){
	int n;
	cout<<"nhap so luong Laptop: ";
	cin>>n;
	Laptop *lt=new Laptop[n];
	nhapdanhsach(lt,n);
	indanhsach(lt,n);
	delete [] lt;
	return 0;
	
}
