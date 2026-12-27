# ex00
1. Introductions to exceptions 
	- https://www.w3schools.com/cpp/cpp_exceptions.asp
	- `try` and `catch`
		- For values
		```cpp
		try { //try defines codes to test
		throw 505; //throw triggers an exception
		}
		catch (int errorCode) { //catch handles the error
		cout << "Error occurred: " << errorCode;
		} 
		```
	- For objects
		```cpp
		try { 
		throw obj("Err msg"); 
		}
		catch (obj) { 
		cout << obj.what();
		} 
		```
	- https://www.geeksforgeeks.org/cpp/exceptionwhat-in-c-with-examples/ 

2. Creating and throwing custom exceptions 
	- https://medium.com/@hixcoder/exception-classes-in-c-b57ecc8a7f2d
	> To use an exception class, you first need to define the class by deriving it from the standard exception class std::exception.
	```c++
		class MyException : public std::exception {
		}
	```
	- Refer to the cpp file for function implementation
	- The exception funcitons must not return a void type because ot is called by `throw()` which expects a type to pass to a `catch` block

3. Using `what()`
	- https://www.geeksforgeeks.org/cpp/exceptionwhat-in-c-with-examples/
	- https://en.cppreference.com/cpp/error/exception/what
	- Function declaration of `what()` before c++11: 
	```c++
	 virtual const char* what() const throw(); 
	```
	- The `throw()` is an old c++ syntax called dynamic exception specification. 
	- Here it means "this function promises it will not throw any exceptions". An older version of `noexcept`