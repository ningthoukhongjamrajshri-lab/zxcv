#include<iostream>
using namespace std;

template <typename T, typename U, typename V>
float sum(T a, U b, V c){
	return a+b+c;
}

int main (){
	cout<<sum(3,5,4)<<endl;
	cout<<sum(4.6, 7.8, 4)<<endl;
	
	return 0;
}
