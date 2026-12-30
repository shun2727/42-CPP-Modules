# CP005
## ex00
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

4. How should i declare my copy assignment operator if i have a cosnt value ? 
	- source : https://stackoverflow.com/questions/77857017/copy-assignment-operator-on-object-with-const-member
	- It suggest placement new to bypass, but its highly not reccomended. Therefore its ommited from the copy assignment operator. 

5. stack unwinding
	- upon catching an exception it will stack unqind and exit automatically

## ex02 
1. Creating a file (ofstream)
	- Inside ShrubberyCreationForm: Creates a file <target>_shrubbery in the working directory and writes ASCII trees inside it
	- source : https://www.w3schools.com/cpp/cpp_files.asp

2. Random 50% chance to succeed in something (srand)
	- Informs that <target> has been robotomized successfully 50% of the time. Otherwise, it informs that the robotomy failed.
	- www.geeksforgeeks.org/cpp/rand-and-srand-in-ccpp/

## ex03
1. Creating an array of function pointers:
	- Source: https://stackoverflow.com/questions/5093090/whats-the-syntax-for-declaring-an-array-of-function-pointers-without-using-a-se
	- `Class *(*arr_name[size])(std::string) = {};`
	- The data type of each array element is a function pointer, not just the return data type (class).
	- The left side is the function pointer type:
		- Class * is the return type of the function.
		- (*arr_name[size]) declares an array of function pointers.
		- (std::string) specifies the parameter type of the function.
	- The right side = {} initializes all array elements to null pointers.