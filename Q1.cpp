#include<iostream>
using namespace std;

class Person{
	public:
		string name;
		int age;
		void display(){
			cout<<name<<endl;
			cout<<age<<endl;
		}
};
class Student: public Person{
	public:
		int rollNumber;
		void showRoll(){
			cout<<rollNumber<<endl;
		}
};
int main(){
	
	Student std;
	std.name="Haris";
	std.age=20;
	std.rollNumber=3005;
	std.display();
	std.showRoll();
	
    return 0;
}
