#include<iostream>
using namespace std;

class Employee{
	public:
		virtual void work(){
			cout<<"Employee is working"<<endl;
		}
};
class Manager: public Employee{
	public:
		void work(){
			cout<<"Manager is managing work"<<endl;
		}
};
int main(){
	
	Employee* ptr;
	Manager m;
	Employee e;
	
	ptr=&m;//If replace m with e it shows the first Employee class cout
	ptr->work();
		
	return 0;
}
