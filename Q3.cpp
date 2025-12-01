#include<iostream>
using namespace std;

class Printer{
	public:
		void print(int x){
			cout<<"Integer called:"<<x<<endl;
		}
		void print(double y){
			cout<<"Double called:"<<y<<endl;
		}
};
int main(){
	Printer p;
	p.print(12);
	p.print(3.4);
}
