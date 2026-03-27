//Câu 1 (3 điểm): Viết chương trình nhập chỉ số điện tiêu thụ (kWh) và in ra đơn
//giá:
//• Dưới 50 kWh: 1.678 VNĐ/kWh.
//• 50 – 100 kWh: 1.734 VNĐ/kWh.
//• Trên 100 kWh: 2.014 VNĐ/kWh.
#include <iostream>
using namespace std;
int main(){
	int a;
	cout<<"nhap chi so dien tieu thu(kWh): ";
	cin>>a;
	if(a<50){
		cout<<"1.678 VND/kWh";
	}
	else if(a>=50&&a<100){
		cout<<"1.734 VND/kWh";
	}
	else if(a>=100){
		cout<<"2.014 VND/kWh";
	}
	return 0;
}