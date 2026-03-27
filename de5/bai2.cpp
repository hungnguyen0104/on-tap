//Câu 2 (3 điểm): Mỗi năm tiết kiệm thêm 10 triệu đồng. Viết chương trình dùng
//vòng lặp in ra tổng tiền tích lũy sau từng năm trong 5 năm.
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm.
#include <iostream>
using namespace std;
int main(){
	int tong;
	for(int nam=1;nam<=5;nam++){
		tong+=10;
	}
	cout<<tong;
	return 0;
	
}