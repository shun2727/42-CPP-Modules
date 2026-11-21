//test any small seciton of your code before implementing it...
#include <iostream>
class fruit{

	public :
		int number{0};

	fruit(){}
	fruit(int num) : number(num){}

	//lvalue must have consistent memory address 
	/*
		a.operator(b), returns 
	*/
	fruit operator+(fruit &other)
	{
		return (fruit(number + other.number));
	}

	/*
		for an operator, i need to return a stream object
		<<. accepts an object, returnning an objetc by & prevents it from ebign copied because its an rvalue
		why does ostream need friend (so that its nt tied to the class)
		std::cout.operator<<()
	*/

	friend std::ostream& operator<<(std::ostream &s,const fruit &other)
	{
		s << other.number;
		return(s);
	}
	
};

/*
	gets the right hand side to
	overload cout, overload + 
*/

int main()
{
	fruit a;
	fruit b;

	a.number = 10;
	b.number = 10;

	//have an error here due to the return type being class

	std::cout << (a+b);
}