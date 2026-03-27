//Câu 1 (3 điểm): Viết chương trình nhập cân nặng (kg) và chiều cao (m). Tính
//$BMI = W/H^2$ và in:
//• BMI < 18.5: Gầy.
//• 18.5 – 24.9: Bình thường.
//• BMI >= 25: Thừa cân.
#include <iostream>
using namespace std;
int main(){
	int a,b;
	cout<<"moi nhap can nang(kg): ";
	cin>>a;
	cout<<"moi nhap chieu cao(m): ";
	cin>>b;
	double BMI=a/(b^2);
	if(BMI<18.5){
		cout<<"gay";
		
	}
	else if(BMI>=18.5&&BMI<=24.9){
		cout<<"binh thuong";
	}
	else if(BMI>=25){
		cout<<"thua can";
	}
	return 0;
}