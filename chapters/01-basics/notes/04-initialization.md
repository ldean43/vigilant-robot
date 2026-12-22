## 1.4 Variable assignment and initialization

```c++
int width; // Variable definition
width = 5; // Variable assignment
```

This process is called **assignment** and `=` is the **assignment operator**. 

By default, assignment copies the value on the right-hand side of the = operator to the left-hand side of the operator. This is **copy-assignment**.

This process takes two steps, definition and assignment. You can optionally supply an initial value for a variable. This is called **initialization**. The syntax used to initialize an object is called the **initializer**.

```c++
#include <iostream>

int main() {
    int width { 5 }; // define variable width an initialize with initial value 5.
    std::cout << width; // prints 5
    return 0;
}
```

`{ 5 }` is the initializer. `5` is the initial value.

5 common forms of initialization:
```c++
int a; // default-initialization

// Traditional
int b = 5; // copy-initialization
int c ( 6 ); // direct-initialization

// Modern
int d { 7 }; // direct-list-initialization
int e {}; // value-initialization
```

### Default-initialization
- In many cases, default-initialization does nothing and leaves the variable with indeterminate value.
- An indeterminate value is one that is not predictable, or more commonly known as a **garbage value**.

### Copy-initialization
- Inherited from the C language.
- Copies the value on the right-hand side of the equals into the variable being created on the left hand side.
- Fallen out of favor due to being less efficient than other forms of initialization. C++17 remedied the bulk of these issues, and copy-initialization is gaining ground.
- Will find in older code, and developers who think it is easier to read.

### Direct-initialization
- Originally introduced to allow for more effiicent initialization of complex objects.
- Fallen out of favor largely due to being superseded by direct-list-initialization.

### List-initialization

- Modern initialization
- Also called **uniform initialization** or **brace initialization**.
- Prior to C++11, some types of initialization required using copy-initialization, and others required direct.
- Copy initialization looks like copy assignment. Direct initialization looks like a function call. List was introduced to behave consistently and have unambiguous syntax.
- Allows to initialize obejcts with a list of values rather than a single value.

#### List-initialization is safer

- List initialization disallows narrowing conversions
- A narrowing conversion is when a value is converted lossily to another type.
- List-initialization produces a compiler error or warning if you provide a value that is not the correct type.

```c++
int main()
{
    // An integer can only hold non-fractional values.
    // Initializing an int with fractional value 4.5 requires the compiler to convert 4.5 to a value an int can hold.
    // Such a conversion is a narrowing conversion, since the fractional part of the value will be lost.

    int w1 { 4.5 }; // compile error: list-init does not allow narrowing conversion

    int w2 = 4.5;   // compiles: w2 copy-initialized to value 4
    int w3 (4.5);   // compiles: w3 direct-initialized to value 4

    return 0;
}
```

- Copy initialization and direct initialization both make narrowing conversions.


### Value-initialization and zero-initialization

-  When a variable is initialized using an empty set of braces, **value-initialization** takes place.
- In most cases, value-initialization will implicitly initialize the variable to zero.
- In cases where zeroing occurs, this is called **zero-initialization**

**List-initialization is preferred form of initialization in modern C++**

### Initialize your variables

- Best practice is to initialize your variables on creation.

### Instantiation

- The term **instantiation** means a variable has been created (allocated) and initialized.
- An instantiated object is called an **instance**.
- This is mostly used when referring to class type objects.

### Initializing multiple variables

```c++
int a = 5, b = 6;          // copy-initialization
int c ( 7 ), d ( 8 );      // direct-initialization
int e { 9 }, f { 10 };     // direct-list-initialization
int i {}, j {};            // value-initialization
```

Common pitfall:
```c++
int a, b = 5;     // wrong: a is not initialized to 5!
int a = 5, b = 5; // correct: a and b are initialized to 5
```

### Unused initialized variables warning

- Modern compilers will generate warnings if a variable is initialized but not used.
- If "treat warnings as errors" is on, this will cause compilation to fail.

```c++
int main()
{
    int x { 5 }; // variable x defined

    // but not used anywhere

    return 0;
}
```

### `[[maybe_unused]]` attribute (C++17)

```c++
#include <iostream>

int main()
{
    [[maybe_unused]] double pi { 3.14159 };  // Don't complain if pi is unused
    [[maybe_unused]] double gravity { 9.8 }; // Don't complain if gravity is unused
    [[maybe_unused]] double phi { 1.61803 }; // Don't complain if phi is unused

    std::cout << pi << '\n';
    std::cout << phi << '\n';

    // The compiler will no longer warn about gravity not being used

    return 0;
}
```

Compiler will likely optimize these variables out of the program, so they have no performance impact.

Only use `[[maybe_unused]]` if there is a legitimate reason.
