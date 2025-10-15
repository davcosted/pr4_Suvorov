#include <iostream>
#include <cmath>

//#define z 1
//#define t 2
//#define y tan(t)+z
//#define e 7.389
//#define x 8*pow(z,2)+1/y*e+pow(t,2)

#define x 0.84
#define y 0.65
#define z pow(cos(y),2) + pow(sin(pow(x,2)),3)
#define e 0.910/(2*y+pow(x,3))+sin(pow(y,2))

int main()
{	
	//printf("%f\t\n", x);
	//printf("%f\t\n", e);
	//return 0;

	float a = 11;
	float pi = 3.14;
	float y2 = pow(cos(3 / 8 * pi) - (a / 4), 2) - pow(cos(11 / 8 * pi) + (a / 4), 2);
	printf("%f\t\n", y2);
	
}
