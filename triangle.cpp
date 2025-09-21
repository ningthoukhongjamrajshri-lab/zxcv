//15 triangle
#include<iostream>
using namespace std;

int main(){
	int l1,l2,l3, a, b, c, d, e;
	
	cout<<"enter 1st length of one side of a triangle: ";
	cin>>l1;
	
	cout<<"enter 2nd length: ";
	cin>>l2;
	
	cout<<"enter third length: ";
	cin>>l3;
	
	a= l1=l2=l3;
	c= l1=l2, l2=l3, l1>3;
	d= l1=l3, l2>l3, l1=l3;
	e= l1>l2, l2=l3, l1=l3;
	if(a){
		cout<<"it is an equilateral triangle: ";
	}
	else if(c,d, e){
		cout<<"it is an isosceles triangle: ";
	}
	
	else {
		cout<<"it is a scalene triangle: ";
	}
}
