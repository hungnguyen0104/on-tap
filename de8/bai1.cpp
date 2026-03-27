//Câu 1 (3 điểm): Viết chương trình nhập số trang của một cuốn sách và in ra phân
//loại:
//• Dưới 100 trang: Sách mỏng.
//• 100 – 300 trang: Sách trung bình.
//• Trên 300 trang: Sách dày.
#include <iostream>
using namespace std;
int main(){
	int a;
	cout<<"nhap so trang cua cuon sach: ";
	cin>>a;
	if(a<100){
		cout<<"sach mong";
	}
	else if(a<=300){
		cout<<"sach trung binh";
		
	}
	else{
		cout<<"sach day";
	}
}