## 1.8 Whitespace and formatting

### Some language elements must be whitespace-separated

Syntax of the language requires that some elements are separated by whitespace.

Variable declaration for example:
```c++
int x; // int and x must be whitespace separated
```

Function's return type and name bust me whitespace separated:
```c++
int main(); // int and main must be whitespace separated
```

When whitespace is required as a separator, the compiler doesn't care about how much.

This is valid:
```c++
int x;
int                y;
            int
z;
```

Preprocesser directives (e.g. `#include <iostream>`) must be placed on separate lines.

### Quoted text takes the amount of whitespace literally

- Whitespace is taken literally inside quoted text.
- Newlines are not allowed in quoted text.
- Quoted text separated by nothing but whitespace is concatenated.

```c++
std::cout << "Hello "
     "world!"; // prints "Hello world!"
```

### Basic formatting

C++ does not force any kind of formatting restrictions on the programmer. C++ is called a **whitespace-independent** language.

- If a long line is split with an operator the operator should be placed at the beginning of the next line, not the end of the current line.

### Style guides

A **style guide** is a concise, opinionated document containing (sometimes arbitrary) programming conventions, formatting guidelines, and best practices.

[Prefer C++ Core Guidelines](http://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines)