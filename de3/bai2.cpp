//Câu 2 (3 điểm): Một người gửi tiết kiệm lãi suất 1.5%/tháng. Viết chương trình
//dùng vòng lặp in ra bảng số dư trong 6 tháng đầu tiên (biết $ds = ds \times 1.015$).
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm.
#include <iostream>
using namespace std;
int main(){
	double sd;
	cout<<"nhap so du ban dau: ";
	cin>>sd;
	for(int thang=1;thang<=6;thang++){
		sd=sd*1.015;
		cout<<"thang "<<thang<<":so du= "<<sd<<endl;
	}
	
	return 0;
	
}