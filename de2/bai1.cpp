//Câu 1 (3 điểm): Viết chương trình nhập nồng độ cồn (mg/100ml) và in mức phạt:
//• Dưới 50: Phạt 2 triệu.
//• 50 – 80: Phạt 5 triệu.
//• Trên 80: Phạt 10 triệu.
#include <iostream>
using namespace std;
int main(){
	int a;
	cout<<"nhap nong do con (mg/100ml): ";
	cin>>a;
	if(a>0&&a<50){
		cout<<"phat ư trieu";
	}
	else if(a>=50&&a<80){
		cout<<"phat 5 trieu ";
		
	}
	else if(a>=80){
		cout<<"phat 10 trieu ";
		
	}
	return 0;
}