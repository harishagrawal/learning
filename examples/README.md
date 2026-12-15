# Examples

Compiled and executed using this sample command
```
clang++ age.c -o /tmp/abc && /tmp/abc
```

- Reads an age from input and prints it: [age.c](age.c)
```text
Enter age: 12
Age is 12
```
- Stores and displays a person's age using a class: [age.cpp](age.cpp)
```text
Age is 19
```
- Calculates electricity bills using usage slabs, a minimum charge, and a surcharge: [electricity.cpp](electricity.cpp)
```text
Enter number of users: 2

Enter name of user 1: ha
Enter units consumed: 12
User: ha | Total Charges: Rs. 50.00

Enter name of user 2: abcd
Enter units consumed: 240
User: abcd | Total Charges: Rs. 494.50
```
- Finds the largest value in an array: [largest_in_array.c](largest_in_array.c)
```text
Enter number of elements: 5
Enter 5 elements:
1
2
3
5
4
Largest element = 5
```
- Compares swapping values by value and by reference: [swap_by_reference.cpp](swap_by_reference.cpp)
```text
After Call by Value: a=10, b=20
After Call by Reference: a=20, b=10
```
- Compares two strings lexicographically and reports their order or whether they are equal: [compare_strings.cpp](compare_strings.cpp)
```text
Enter first string: hello
Enter second string: elloh
'hello' comes after 'elloh'.

Enter first string: decor
Enter second string: decor
Both strings are equal.
```

- Stores citizen records and searches for a citizen by name: [citizen_arrray_search.cpp](citizen_arrray_search.cpp)
```text
Enter number of citizens: 3

Citizen 1:
Enter ID: 12
Enter Name: ha
Enter Date of Birth (DD/MM/YYYY): 03/03/2003

Citizen 2:
Enter ID: 13
Enter Name: fa
Enter Date of Birth (DD/MM/YYYY): 11/11/2011

Citizen 3:
Enter ID: 14
Enter Name: ga
Enter Date of Birth (DD/MM/YYYY): 12/12/2012

Enter citizen name to search: fa

--- Citizen Found ---
ID : 13
Name : fa
DOB : 11/11/2011
```
- Demonstrates account member access through a derived class and a public getter: [access_specifier.cpp](access_specifier.cpp)
```text
Holder: Riya
Balance: 1000
Account Type: 1
```

- Defines and calls an inline function to calculate a square: [inline_functions.cpp](inline_functions.cpp)
```text
Square of 5: 25
```
- Demonstrates function overloading with different parameter types and counts: [function_overloading.cpp](function_overloading.cpp)
```text
5
6
6
```
- Copies a `Point` object using a copy constructor: [copy_constructor.cpp](copy_constructor.cpp)
```text
Copy constructor invoked!
(10, 20)
```
- Demonstrates how protected inheritance affects member visibility: [protected_inheritance.cpp](protected_inheritance.cpp)
```text
Public from Base (now protected): 10
Protected from Base (still protected): 20
```
- Demonstrates virtual and pure virtual functions with a `Shape` class: [virtual_function.cpp](virtual_function.cpp)
```text
virtual_function.cpp:24:5: warning: delete called on 'Shape' that is abstract but has non-virtual destructor [-Wdelete-abstract-non-virtual-dtor]
   24 |     delete ptr;
      |     ^
1 warning generated.
This is a geometric shape.
Drawing Circle
```
- Uses an abstract base-class interface for liters-to-gallons and Fahrenheit-to-Celsius conversions: [interface_multiple_methods.cpp](interface_multiple_methods.cpp)
```text
10 liters = 2.64173 gallons.
98.6 F = 37 C.
```
