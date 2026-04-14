/*-------------------------------- Arithemetic Operator ----------------------------
    Arithmetic Operators (+,-,*,/,%) this all use below way only we change sign 


*/

#include<iostream>
using namespace std;
class Add{
	int value;
	
	public:
		  Add() {
        value = 0;
    }
		Add(int x){
			value=x;
		}
		
    Add operator+(Add obj){
    Add temp;
temp.value = value + obj.value;
    return temp;     
}

		void display(){
				cout<<"Value: "<<value;
	
		}
		};

int main(){
	Add c1(20) , c2(30);
	Add c3;
	c3=c1+c2;
	c3.display();
	return 0;
}
