//Câu 1 (3 điểm): Viết chương trình nhập số năm kinh nghiệm và in ra bậc lương:
//• Dưới 2 năm: Bậc 1.
//• 2 – 5 năm: Bậc 2.
//• Trên 5 năm: Bậc 3.
#include <iostream>
using namespace std;
int main(){
	int a;
	cout<<"moi nhap so nam kinh nghiem: ";
	cin>>a;
	if(a<2){
		cout<<"bac 1";
	}
	else if(a>=2&&a<=5){
		cout<<"bac 2";
		
		
	}
	else if(a>5){
		cout<<"bac 3";
	}
	
	return 0;
}
