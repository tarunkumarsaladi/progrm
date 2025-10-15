//multiple inheritance
#include<iostream>
using namespace std;

class vehicle{
	public:
		void move(){
			cout<<"vehicle is moving."<<endl;
		}
};
class car :public vehicle{
	public:
		void start(){
			cout<<"car started"<<endl;
		}
};
class SportsCar:public car{
	public:
		void turbo(){
			cout<<"SportsCar in turbo mode!"<<endl;
		}
};
int main()
{
	SportsCar A;
	A.move();
	A.start();
	A.turbo();
	return 0;
}


