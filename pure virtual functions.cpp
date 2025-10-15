#include<iostream>
#include<cmath>
using namespace std;
class shape{
	public:
		virtual float area()=0;
};
class rectangle:public shape{
	private: 
	float length, breath;
	public:
		rectangle(float l, float b){
			length=l;
			breath=b;
		}
		float area()override{
		return length*breath;
		}
};
class circle:public shape{
	private:
		float radius;
		public:
			circle(float r){
				radius=r;
			}
			float area() override{
				return M_PI*radius*radius;
			}
};
class triangle : public shape {
	private:
		float base,height;
		public:
			triangle(float b,float h){
				base=b;
				height=h;
			}
			float area()override{
			return 0.5*base*height;
			}
};
int main()
{
	shape*shape;
	rectangle rect(20,5);
	circle circ(7);
	triangle tri(6,4);
	shape=&rect;
	cout<<"area of rectangle:"<<shape->area()<<endl;
	shape=&circ;
	cout<<"area of circle:"<<shape->area()<<endl;
	shape=&tri;
	cout<<"area of triangle:"<<shape->area()<<endl;
	return 0;
}
