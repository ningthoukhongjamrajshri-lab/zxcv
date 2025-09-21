//q14 divisiblility
#include<iostream>
using namespace std;

int main(){
	float division;
	int num1, num2, a;
	
	cout<<"enter 1st no.: ";
	cin>>num1;
	
	cout<<"enter 2nd no.: ";
	cin>>num2;
	
	a= (num1 % num2==0);
	
	if(a){
		cout<<"divisible";
	}
		else{
			cout<<"not divisible";
		}
	}
