_This project has been created as part of the 42 curriculum by syee for CPP03, it contains notes referenced thorughout the Making of this project_

# C++ Notes
## CPP04 related

### true polymorphism
- "If i need to rewrite the funciton name in the child class to change the contents how is it polymorphism?"
	- https://www.geeksforgeeks.org/cpp/function-overriding-in-cpp/


### virtual and overriding
- "Why do i need virtual?"
	- https://www.w3schools.com/cpp/cpp_virtual_functions.asp
	- this was mentioned in CPP03, essentially allows for runtime polymorphism, which is noticable if class objects are initilized using heap memory
	- virtual enables runtime polymorphism by allowing a base class pointer or reference to invoke the appropriate overridden function based on the actual type of the object it refers to

- "Why do i need override when virtual is sufficient"
	- its for compiler safety
	- example : 
	 ```cpp
		class BaseClass
		{
		public:
			virtual void eatFood(std::string food);
		};

		class ChildClass : public BaseClass
		{
		public:
			void eatFood(int food); // No error, but this does NOT override.
		};

		//but!!!!

		class ChildClass : public BaseClass
		{
		public:
			void eatFood(int food) override; // Compilation error!
		};
	 ```

- " what if there is no virtual" ?
	- https://www.w3schools.com/cpp/cpp_virtual_functions.asp
	- base funciton runs even if the object is from a child class
## ex00 related 
- essentially it wants us to ndetrsnad what is the difference in applying virtual and no virtual for runtime polymorphism

## ex01 related
- in this exercise i will need to modify my copy constructors to ensure my new private variable Brain creates a deep copy instead of a shallow copy. 


### Copy constructor copying an array of objects
- https://stackoverflow.com/questions/68795092/how-to-copy-a-built-in-array-via-copy-constructor
	- essentially that forum discussion says "if your object already has a built in copy constructor you dont have to worry about it", for std::string since it is an object it already handles copying just that i need to away to move form one array to another wihtout looping thorugh the entire thing
- https://cplusplus.com/reference/algorithm/copy/
	- std::move() (Copies the elements in the range [first,last) into the range beginning at result.)


### Deep copy and shaow copies
- https://www.geeksforgeeks.org/blogs/difference-between-shallow-and-deep-copy-of-a-class/

```cpp
//shallow copy
Animal& Animal::operator=(const Animal& that)
{
    this->m_age = that.m_age;
    return *this;
}
```

```cpp
//Deep copy
Animal& Animal::operator=(const Animal& that)
{
    if (this != &that)
    {
        delete this->m_age;

        this->m_age = new int(*that.m_age);
    }
    return *this;
}
```

### deleting an array 
- https://stackoverflow.com/questions/860447/what-is-the-array-form-of-delete


### Copy assignment
- copy assignment operator only gets invoked when the assigned object is an object and not a pointer. I keep mistakingly thinking if the opointer is the same object type then it will assign it using the copy assignment operator

### Object slicing 
- A base-class pointer or reference can refer to a derived-class object without slicing. A base-class object cannot contain the additional members of a derived-class object.

- so if i did the following it will cause object slicing, the object is still animal
```cpp
Animal a = new Dog();
```
- if i did the following it will do polymorphism. The object type will be dog
```cpp
Animal *a = new Dog();
```

- Therefore when creating an array it has to be a pointer of array to ensure the objects are Cat and Dog


## ex02 related 
### virtual functions 
- https://www.w3schools.com/cpp/cpp_virtual_functions.asp

### pure virtal funcitons 
- https://www.geeksforgeeks.org/cpp/virtual-function-cpp/

### absract class
- https://en.cppreference.com/cpp/language/abstract_class
- pure specifiers are only allowed if the funciton is virtual

## ex03
### interfaces (aka abstract classes)
- https://www.tutorialspoint.com/cplusplus/cpp_interfaces.htm

### concrete classes 
- https://stackoverflow.com/questions/2149207/what-is-the-difference-between-a-concrete-class-and-an-abstract-class

### Concrete classes
- Just regular ol classes with methods and variables

### using A and I in the start of the class name 
#### A is abstract
- https://en.cppreference.com/cpp/language/abstract_class
	- rules : 
		- "Defines an abstract type which cannot be instantiated, but can be used as a base class. "
- abstract classes are borderline intefaces in which they still hold data fields and implemented methods

#### I is interface
- pure abstract classes are called interface
- no funciton body willl be defined for it. e.g. `virtual void function(void) = 0;`

### Subtype polymorphism
- https://catonmat.net/cpp-polymorphism
- Using a derived class through the base class pointer or reference, which is called subtype polymorphism
- Subtype polymorphism is also known as runtime polymorphism.

### What de helly does this exercise want
- AMateria class , an absract class
- Ice inherits from AMateria due to the virutal class
- Cure inherits from AMateria due to the virtual class
- ICharacter , an interface (a pure absract class) [but it has to include AMateria so it can call it]
- Character , a concrete class that implements the interface of ICharacter. inherits ICharacter.
- IMateriaSource, an interface (a pure absract class) [but it has to include AMateria so it can call it]
- MateriaSource, a concrete class that implements the interfce of IMateriaSource. Inherits IMateriaSource

In the sample code (main):
- it creates `MateriaSource` object, which `learnsMateria` () 
- then it reates a `Character` object called me , me can `equip`() , `unequip`() and `use` the AMateria stored in my array of AMateria
- me will use `AMateria` an abstract function to use `createMateria` defined in `MateriaSource` class (if an `AMateria` object is able to call a function from `MateriaSource` , then `AMateria` should inherit `MateriaSource` ?)
- then it creates a new `Character` ibject called bob
- me uses `use` to call the `Materia` stored in my array on bob. (It is stored when i used `equip`)
- it then deletes the rest

### Errors i encountered
- Circular dependency : https://intellipaat.com/blog/how-to-resolve-build-errors-due-to-circular-dependency-amongst-classes-in-cpp/
- Mistake :  using getType() for subclasses even though the base class did not declare it virtual due to subject requirments, and i went ahead and created the subclasses's own implementation of getType(), but the objects are stored as a base class AMateria, therefore when getType() is called and the base class's type is not initilized by default, it causes a segfault when it returns NULL when the type is not found, because use() just calls the function stored in it and doesnt check for NULL. Plus if it was virutal and the getType for the subclasses were declared then this would use the getType() of the subclasses.
	- Solution : use the base class to store the variables instead of creating a duplicate one in the subclasses (idk why i did this extra step but this just reduces redundancy). Then , add a NULL check at the use() funciton in case the returned value was NULL (this precented the sefault). 
- "What about class slicing" : class slicing only occurs if the object is copied to object (sub to baseclass), whereas here its by pointer therefore the memory size does not change and the values are all preserved. 
