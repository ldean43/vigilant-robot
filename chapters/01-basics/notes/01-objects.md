# 1.3 Introduction to objects and variables

## Data and values

Data is any information that can be moved, processed, or stored by a computer.

A single piece of data is called a **value**.

Key insight:
- Values in single-quotes are **characters** values.
- Values in double-quotes are **text** values.

Values placed directly in code are called **literals**.

## Random Access Memory

When we run a program, the OS loads it into RAM. RAM itself is storage the program will use while executing.

- Literals are loaded directly into RAM when program starts.

## Objects and variables

An **object** is a region of storage that can hold a value.

An object with a name (identifier) is called a **variable**.

C++ has a stricter definition of the term object than in general programming. Typically, it can refer to an unnamed object in memory, a variable, or a function.

## Variable definition

A **definition** is a kind of **declaration statement**.

```c++
int x; // define a variable named x (of type int)
```

## Data types

A **data type** determines what kind of value an object can store. 

Key insight:
- The data type of an object must be known at compile-time, so the compiler knows how much memory that object requires.

## Defining multiple variables

C++ allows defining several variables of the same type on the same line.

Despite this, the best practice to give each variable its own line.