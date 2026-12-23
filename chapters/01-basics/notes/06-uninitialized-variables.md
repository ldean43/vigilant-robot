## 1.6 Unitialized variables and undefined behavior

## Unitialized variables

A variable that has not been given a known value (through initialization or assignment) is called an **uninitialized variable**.

- Initialized = the object is given a known value at the point of defintion.
- Assignment = The object is given a known value beyond the point of definition.
- Unitialized = The object has not been given a known value yet.


Consider default-initialization:
```c++
int x;
```

In most cases, default-initialization does nothing. Thus, `x` is uninitialized.

Lack of initialization is a performance optimzation from C. There were some cases where you wanted to define many variables, but didn't want to initialize them since you were going to be overwriting them immediately.

**Prefer initialization**

```c++
#include <iostream>

int main()
{
    // define an integer variable named x
    int x; // this variable is uninitialized because we haven't given it a value

    // print the value of x to the screen
    std::cout << x << '\n'; // who knows what we'll get, because x is uninitialized

    return 0;
}
```

Most modern compilers will attempt to detect if a variable is being used without being given a value. If they detect this, they will generally issue a compiler warning or error.

### Undefined behavior

**Undefined behavior** is the result of executing code whos behavior is not well-defined by the C++ language. 

C++ doesn't have any rules determining what happens if you use the value of a variable that is uninitialized.

Code implementing undefined behavior may exhibit:
- Produces different results every time it is run.
- Consistently produces the same incorrect result.
- Behaves inconsistenly.
- Seems like its working but produces incorrect results later in the program.
- Crashes, immediately or later.
- Works on some compilers but not others
- Works until you change some other seemingly unrelated code.

### Implementation-defined behavior and unspecified behavior

A specific compiler and the standard library it comes with are called an **implementation**

Behavior that is defined by the implementation is called **implementation-defined behavior**. Implementation-defined behavior must be documented and consistent for a given implementation.

```c++
#include <iostream>

int main()
{
	std::cout << sizeof(int) << '\n'; // print how many bytes of memory an int value takes

	return 0;
}
```

On most platforms, this will produce `4`. On others it might produce `2`.

**Unspecified behavior** is behavior left up to the implementation, but the implementation is not required to document it.

Best practices is to avoid implementation-defined behavior and unspecified behavior when possible.
