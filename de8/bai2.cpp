//Câu 2 (3 điểm): Viết chương trình dùng vòng lặp tính và in ra giai thừa của các số
//từ 1 đến 6.
//Lưu ý: không sử dụng vòng lặp chỉ được tối đa 1 điểm
#include <iostream>
using namespace std;
int main(){
	int gt;
	for(int i=1;i<=6;i++){
		gt=1;
		for(int j=1;j<=i;j++){
			gt= gt * j;
		}
		
		cout<<"giai thua cua "<<i<<"la: "<<gt<<endl;
	}
	return 0;
}
	