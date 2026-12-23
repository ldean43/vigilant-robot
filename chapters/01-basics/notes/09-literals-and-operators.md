## Introduction to literals and operators

### Literals

A **literal** is a fixed value that has been inserted directly into the source code.

Literals and variables both have a value (and a type). Unlike a variable, the value of a literable is fixed and cannot be changed.

Literals appear directly in the executable, unless they are optimized out. Objects and variables represent memory locations that hold values. These values can be fetched on demand.

### Operators

In mathematics, an **operation** is a process involving zero or more input values (called **operands**) that produces a new value called an _output value_.

The specific operation to be performed is deonated by a symbol called an **operator**.

The output value of an operation is often called the **return value**.

In C++ these are also operators:
- assignment (`=`)
- insertion (`<<`)
- extraction (`>>`)
- equality (`==`)
- `new`
- `delete`
- `throw`

The number of operands that an operator takes as input is called the operator's **arity**.

**Nullary** operators act on zero operands. There is only one of these in C++, the **throw operator**.

### Return values and side effects

Most operators in C++ just use their operands to calculate a return value.

There are few operators that do not produce return values (such as `delete`).

Some operators have additional behaviors. An operator (or function) that has some observable effect beyond producing a return value is said to have a **side-effect**.

