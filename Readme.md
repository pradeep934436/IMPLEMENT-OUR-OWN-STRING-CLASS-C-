Implement Your Own String Class in C++
Project Description
This mini project implements a user-defined `String` class in C++ using a dynamically allocated character array. It demonstrates how basic string operations can be implemented without using the standard `std::string` class or the corresponding standard string functions.
Features
String class
Default constructor
Parameterized constructor
Copy constructor
Assignment operator
Addition (`+`) operator for concatenation
Subscript (`\[]`) operator for character access
Stream insertion (`<<`) and extraction (`>>`) operators
Comparison operators: `==`, `!=`, `>`, `<`, `>=`, `<=`
Friend string functions
`my\_strcpy()`
`my\_strncpy()`
`my\_strcmp()`
`my\_strncmp()`
`my\_strcat()`
`my\_strncat()`
`my\_strrev()`
`my\_strupr()`
`my\_strlwr()`
`my\_strchr()`
`my\_strrchr()`
`my\_strstr()`
`my\_strlen()`
Files
`header.h` — contains the `String` class declaration and member-function/operator definitions.
`friend\_fun.cpp` — contains stream operators and the friend string functions.
`main.cpp` — test program that creates objects and demonstrates the operators and friend functions.
`sample\_output.txt` — sample run of the test program.
Compilation and Execution
Keep all three C++ source files in the same directory. Compile them with:
```bash
g++ -std=c++11 main.cpp friend\_fun.cpp -o string\_project
```
Run the program:
```bash
./string\_project
```
When prompted, enter a string. The sample output below uses `vector` as the input.
Concepts Demonstrated
Dynamic memory allocation using `new\[]` and deallocation using `delete\[]`
Copy construction and assignment
Operator overloading
Friend functions
Character-array traversal and string manipulation
Note
The implementation uses a fixed allocation of 100 characters for each `String` object. Input and concatenation must therefore stay within that capacity. This project is an educational demonstration and does not include dynamic resizing or complete bounds checking.
