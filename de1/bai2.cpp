//Câu 2 (3 điểm): Một vận động viên tiêu thụ 15 calo/phút. Viết chương trình dùng
//vòng lặp in ra tổng calo tiêu thụ sau: 5, 10, 15, 20, 25, 30 phút.
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm.
#include <iostream>
using namespace std;


int main(){
	int luongcalo;
	for(int phut=0;phut<=30;phut+=5){
		
		luongcalo= phut*15;
		cout<<"luong calo vdv tieu thu sau "<<phut<<" la: "<<luongcalo<<" calo"<<endl;
	}
	return 0;
}