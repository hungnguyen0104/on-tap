//Câu 1 (3 điểm): Viết chương trình nhập doanh thu bán hàng (triệu VNĐ) và in tỷ
//lệ hoa hồng:
//• Dưới 100 triệu: 2%.
//• 100 – dưới 300 triệu: 5%.
//• Từ 300 triệu trở lên: 10%
#include <iostream>
using namespace std;
int main(){
	int a;
	cout<<"nhap doanh thu ban hang (trieu VND): ";
	cin>>a;
	if(a<100){
		cout<<"ti le hoa hong nhan duoc la: 2%";
	}
	else if(a>=100&&a<300){
		cout<<"ti le hoa hong nhan duoc la: 5%";
	}
	else if(a>=300){
		cout<<"ti le hoa hong nhan duoc la: 10%";
		
	}
	
	return 0;
}