//Câu 2 (3 điểm): Viết chương trình dùng vòng lặp in bảng quy đổi từ độ C sang độ
//F ($F = C \times 1.8 + 32$) tại các mốc: 0, 10, 20, 30, 40 độ C.
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm.
#include <iostream>
using namespace std;
int main(){
	double F=0;
	for(int doc=0;doc<=40;doc+=10){
		F=doc*1.8+32;
		cout<<doc<<"do C= "<<F<<" doF"<<endl;
	}
	return 0;
}