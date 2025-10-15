//single inheritance
#include<iostream>
#include<conio.h>
using namespace std;
class animal
{
	public:
		void eat(){
			cout<<"animal is eating"<<endl;
		}
};
class Dog:public animal{
public: 
void bark(){cout<<"Dog is barking"<<endl;
}	
};
int main()
{
	Dog obj;
	obj.eat();
	obj.bark();
	return 0;
}
