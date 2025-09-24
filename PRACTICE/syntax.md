syntax:
C Syntax & Memory Management Notes
Memory Address--
Every variable lives somewhere in memory. 
You can access its address using the address-of operator.
Undefined Behavior--
Happens when your program does something the C standard doesn’t define. 
Examples include reading uninitialized variables, accessing memory out of bounds, 
or using freed memory. Results are unpredictable.
printf()--
Prints formatted output using format specifiers. 
Examples: %d for integers, %u for unsigned, %f for floating point, 
%c for characters, %s for strings, %p for pointers.
Functions & main()--
Every program starts with main(). Functions must be declared before use, 
either by defining them earlier in the file or by writing a prototype. 
C functions are pass-by-value, meaning variables are copied. 
To modify variables in other functions, use pointers.
Pointers--
Pointers are variables that store memory addresses. 
The address-of operator gets an address, and the dereference operator 
accesses the value at an address.
Pointers & Functions--
Since functions cannot directly modify variables (they get copies), 
you pass a pointer if you want the function to modify the original variable.
Booleans--
Traditional C has no boolean type. Instead, integers are used: 
zero means false, nonzero means true. Modern C allows bool via a library.
sizeof()--
Returns the size of a data type or variable in bytes. 
Sizes vary across systems. Use the fixed-width integer types in stdint.h 
if you need guaranteed lengths.
Pointer Sizes--
Pointers themselves are always the same size on a given machine, 
regardless of what they point to. Commonly 8 bytes on 64-bit systems, 4 bytes on 32-bit systems.
Void Pointers--
Special pointers with no type. They can hold the address of any data 
but must be cast to the correct type before use.
Arrays--
Arrays are fixed-size sequences stored contiguously in memory. 
They do not track their own length and have no bounds checking. 
Passing an array to a function gives only its pointer.
Pointer Arithmetic--
Adding or subtracting from a pointer moves it by element size. 
This makes pointers and arrays behave similarly.
Strings--
Strings are arrays of characters ending with a null character (\0). 
This termination makes them different from other arrays.
Dynamic Memory--
Stack memory is automatic and fast, managed by the compiler. 
Heap memory is manual and controlled by the programmer. 
You allocate on the heap using memory allocation functions and
 free the memory when no longer needed.
Memory Leaks--
Forgetting to free heap memory causes leaks, 
wasting memory until the program ends. Tools like Valgrind detect leaks.
Structs--
Structures group related variables into one object. 
Access fields with the dot operator or arrow operator when using a pointer.
Padding--
Compilers add unused bytes inside structures to align data in memory efficiently. 
This makes a struct’s size sometimes larger than the sum of its fields.
File I/O--
Files are abstracted as streams. You open and close them with 
library functions, and can read/write in either text or binary mode.
Von Neumann Architecture--
Computing model where program instructions and data share the same memory. 
The CPU executes using the fetch-decode-execute cycle.
C in Context--
C is the foundation of many systems. 
The Python interpreter is written in C, the Java Virtual Machine is written in C++, 
and many operating systems are largely in C. C is efficient because it works close to hardware.
Writing, compiling, and running a program in 3 steps--
1. write the program in a file that has the suffix ".c" (minus quotation marks)
2. compile the program by naviaging to the folder it's in and using gcc. use -o if you want to name the output file something specifc.
  2a. example: gcc practice1.c -o practice
3. run the program from the same directory you just put the compiled file by typing ./whateveryounamedit
  3a. basically, you just go up a directory and type in the name. the above command just shortens that.

