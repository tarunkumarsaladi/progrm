 
#include<iostream>
using namespace std;
inline int add(int a, int b){
	return a+b ;
}
inline double add (double a, double b) {
	return a+b ;
}
inline int add(int a,int b, int c){
	return a+b+c ;
}
int main(){
	cout<<"add(5,10)=" << add(5,10) << endl ;
	cout<<"add(5.5,10.3)=" <<add(5.5,10.3) << endl ;
	cout<<"add(5,6,7)=" <<add(5,6,7) << endl ;
	return 0;
}
