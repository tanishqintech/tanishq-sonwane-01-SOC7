#include<iostream>
using namespace std;
template <class T>
T smallernumber(T a, T b)
{
	if(a<b)
	return a;
	else
	return b;
}
int main()
{
	int x=4,y=7;

	cout<<"Minimum integer number is:" <<smallernumber(x,y);

	float p=2.4,q=5.7;

	cout<<"Minimum float number is:" <<smallernumber(p,q);

	return 0;
};
