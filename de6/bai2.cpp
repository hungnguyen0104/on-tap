//Câu 2 (3 điểm): Một vi khuẩn nhân đôi sau mỗi 20 phút. Viết chương trình dùng
//vòng lặp in ra số lượng vi khuẩn tại các mốc: 20, 40, 60, 80, 100, 120 phút (bắt đầu
//từ 1 con).
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm.
#include <iostream>
using namespace std;
int main(){
	int vikhuan=1;
	for(int phut=20;phut<=120;phut+=20){
		vikhuan=vikhuan*2;
		cout<<"so kuong vi khuan tai "<<phut<<"phut la: "<<vikhuan<<endl;
	}
	return 0;
}