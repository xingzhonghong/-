#include <iostream>
#include <iomanip>
using namespace std;
class Point
{
	protected:
		int x;
		int y;
	public:
		int &getx()	{return x;}
		int &gety(){return y;}
		Point(int x,int y)
		{
			this->x=x;
			this->y=y;
		}
		void ouput_point()
		{
			cout<<"x="<<x<<","<<"y="<<y<<endl;
		}
};
class Circle:public Point
{
	protected:
		int r;
	public:
		int &getr(){return r;}
		Circle(int x,int y,int r):Point(x,y)
		{
			this->r=r;
			cout<<"x="<<getx()<<","<<"y="<<gety()<<endl;
			cout<<"radius: "<<getr()<<endl;
		}
		void output_circle()
		{
		}
};
class Cylinder:public Circle
{
	protected:
		int h;
	public:
		int &geth(){return h;}
		Cylinder(int x,int y,int r,int h):Circle(x,y,r)
		{
			this->h=h;
		}
		Cylinder(Circle &b,int h):Circle(b.getx(),b.gety(),b.getr()),h(h)
		{
		   	this->h=h;
		}
	void output_cylinder()
	{
		cout<<"height is: "<<geth()<<endl;	
	}
	void SurfaceArea()
	{
		float s=2*3.14*(float)getr()*(float)h;
		cout<<"surface area is:"<<fixed<<setprecision(1)<<s<<endl;	
	}
	void Volume()
	{
		float v=(3.14*(float)getr()*(float)getr()*(float)h);
		cout<<"volume is:"<<fixed<<setprecision(1)<<v<<endl;
	}
};
int main()

{

Point a(1,2);

    a.ouput_point();

Circle b(1,2,4);

    b.output_circle();

Cylinder c(b,5);

    c.output_cylinder();

c.Volume();

c.SurfaceArea();

return 0;

}
