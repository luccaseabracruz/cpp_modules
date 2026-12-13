# CPP Module 06 notes
## ex00
### Learnings
- can't use std::stod because it's from C++11 and later versions.
- use std::strtod to convert string to double. It's from `<cstdlib>`, jump spaces and has receives a pointer to a pointer to save position where it stoped to interpret (where the non-digit was found).
- casting double infinite to float infinite is safe.
- using std::stol to convert str to long and then to int.
- undestand how to use std::numeric_limits.
- numeric_limits::min() returns the lowest positive in case of floating-point numbers (not what I expected). C++11 has numeric_limits::lower(), but C++98 use -std::numeric_limits::max() as pattern.
### References
- [cppreference.com - std::strtof, std::strtod, std::strtold](https://en.cppreference.com/cpp/string/byte/strtof)
- [cppreference.com - HUGE_VALF, HUGE_VAL, HUGE_VALL](https://en.cppreference.com/cpp/numeric/math/HUGE_VAL)
- [cplusplus.com - strtol](https://cplusplus.com/reference/cstdlib/strtol/)
- [cppreference.com - std::numeric_limits](https://cppreference.com/cpp/types/numeric_limits)
- [cppreference.com - std::floor](https://cppreference.com/cpp/numeric/math/floor)
- [cppreference.com - std::setprecision](https://en.cppreference.com/cpp/io/manip/setprecision)
- [Medium - Understanding Floating Point Errors in Computers](https://medium.com/@ajwardayyoob/how-computers-handle-floating-point-numbers-4aaabe4b959a)
- https://en.cppreference.com/cpp/io/ios_base/setf
- https://en.cppreference.com/cpp/io/ios_base
- https://en.cppreference.com/cpp/io/manip/fixed
- https://en.cppreference.com/cpp/io/ios_base/fmtflags

## ex01
### Learnings
- understand deeper the static_cast, a way to convert at check at compile-time. It's prefered for numeric versions, but also converts reverse implicit conversions (void* to int* for example), and downcasting in inheritance hierarchies (static_cast<BaseClass>(DerivedClass)).
- understand what reinterpret_cast does and how to use it. It's a low-level type casting operator that converts objects, references and pointers to unrelated types, reinterpreting the bit pattern into the other type. It has little type safety.

### References
- [GeeksforGeeks - Implicit and Explicit type casting](https://www.geeksforgeeks.org/dsa/implicit-and-explicit-type-casting/)
- [GeeksforGeeks - Type Conversion in C++](https://www.geeksforgeeks.org/cpp/type-conversion-in-c/)

## ex02
### Learnings
- understand how dynamic_cast work for identify the class type in runtime. Its an operator to upcast or downcast an object. When the object isn't from the class that is trying to cast, it returns Null in case of pointer and throws an error in case of reference.
- remembering how to use std::rand and std::srand with time() to get a random number using the rest of the division to get the probability.
### References
- [cplusplus.com - srand](https://cplusplus.com/reference/cstdlib/srand/)
- [cplusplus.com - rand](https://cplusplus.com/reference/cstdlib/rand/)
- [cplusplus.com - ctime](https://cplusplus.com/reference/ctime/ctime/)
