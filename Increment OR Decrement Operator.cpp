/*-------------------------------- Increment/Decrement Operator ----------------------------
    Arithmetic Operators (i++(Postincrement) ,++i(Prefixincrement) , i--(Postfixincrement) , --i(Prefixincrement)) 
	this all use below way only we change sign 


*/

#include<iostream>
using namespace std;
class T{
	
	int num;
	public:
		T(int n){
			num=n;
		}
T operator++(int){
    T temp = *this;   // old value save
    num++;            // increment
    return temp;      // old object return
}

	void display(){
		cout<<"Value: "<<num;
	}
};
int main(){
	T t(91);
    t++;
    
	t.display();
	return 0;
}

/*-------------------------------- Prefix Increment ----------------------------
   


#include<iostream>
using namespace std;

class T{
    int num;

public:
    T(int n){
        num = n;
    }

    // PREFIX increment (++i)
    T operator++(){
        num = num + 1;   // pehle increment
        return *this;    // new value return
    }

    void display(){
        cout << "Value: " << num;
    }
};

int main(){
    T t(91);
    ++t;          // prefix increment call
    t.display();
    return 0;
}
*/




