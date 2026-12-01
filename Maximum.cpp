#include<iostream>
using namespace std;

template <class T>
T greaternumber(T a, T b)
{
	if(a>b)
	return a;
	else
	return b;
}
int main()
{
	int x=5,y=7;

	cout<<"Greater integer number is:" <<greaternumber(x,y);

	float p=5.4,q=4.6;

	cout<<"Greater float number is:" <<greaternumber(p,q);
	return 0;
};
