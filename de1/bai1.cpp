//Câu 1 (3 điểm): Viết chương trình nhập vào số giờ làm việc trong tuần và in ra
//mức thưởng:
//• Dưới 40 giờ: Không thưởng.
//• Từ 40 đến dưới 50 giờ: Thưởng 500.000 VNĐ.
//• Từ 50 giờ trở lên: Thưởng 1.000.000 VNĐ
#include <iostream>
using namespace std;

int main (){
	int n;
	cout<<"moi nhap so gio lam trong tuan: ";
	cin>>n;
	
	if(n<40){
		cout<<"khong thuong";
	}
	else if(n>=40&&n<50){
		cout<<"Thuong 500.000 VND";
		
	}s
	else if(n>=50){
		cout<<"Thuong 1.000.000 VND";
		
	}
	return 0;
}