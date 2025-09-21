//q13 grading system
#include<iostream>
using namespace std;

int main(){
	int marks;
	
	cout<<"enter the mark: ";
	cin>>marks;
	
	if(marks<=33){
		cout<<"F";
	}
	else if(marks>=91)
{
	cout<<"A1";
}
else if(marks>=90){
	cout<<"A2";
}
else if(marks>=81){
	cout<<"B1"; 
}
else if(marks>=71){
	cout<<"B2";
}
else if(marks>=61){
	cout<<"C1";
}
else if(marks>=51){
	cout<<"C2";
}
else if(marks>=41){
	cout<<"D";
}
else{
	cout<<"E";
}

}

