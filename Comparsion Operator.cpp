/*-------------------------------- Relational Operator ----------------------------
    Relational Operators (==,<,>,<=,>=,!=) this all use below way only we change sign 
    use bool for that 


*/
#include<iostream>
using namespace std;
class Compare{
	int value;
	
	public:
		Compare(){
			value=0;
		}
		Compare(int x){
			value=x;
		}
		bool operator==(Compare obj){
			
			if(value==obj.value){
				return true;
			}else{
				return false;
			}
		
		}
	
		
};
int main(){
	Compare c1(70);
	Compare c2(10);
	   if(c1==c2){
	   	cout<<"Equal.";
	   }else{
	   	cout<<"Not Equal.";
	   }
	
	return 0;
}
