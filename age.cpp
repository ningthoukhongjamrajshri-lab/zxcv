
//q12 age input and classify them as child teenage adult senior
#include<iostream>
using namespace std;

int main(){
	int age;
	
	cout<<"Enter your age: ";
	cin>>age;
	
	if (age<13){
		cout<<"child";
	}
	else if(age<=19){
		cout<<"teenage";
	}
	else{
		cout<<"adult";
}
}
