//q7 write a program to ask user about the cost price and selling price of banana per dozen. calculate the loss or profit earned upon selling 25 bananas. 
#include<iostream>
using namespace std;

int main(){
	float lp;
	float cp, sp, loss, profit;
	
	cout<<"enter cost price: ";
	cin>>cp;
	
	cout<<"enter selling price: ";
	cin>>sp;
	
	lp= sp-cp; 
	cout<<"the difference of cost price and selling price = "<<lp<<endl;
	
	if(cp>sp){
		cout<<"loss"; 
	}
		else {
		
		cout<<"profit";
	}
	
	
}
