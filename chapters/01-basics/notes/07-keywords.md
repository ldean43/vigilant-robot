## 1.7 Keywords and naming identifiers

### Keywords

C++ reserves **92 keywords**. 

C++ also defines special identifiers: _override_, _final_, _import_, and _module. These have specific meaning in certain contexts but are not reserved otherwise.

Rules on naming identifiers:
- The identifier cannot be a keyword.
- The identifier can only be composed of letters, numbers, and the underscore character.
- The identifier must begin with a letter or an underscore.

### Identifier naming best practices

1. Convention that variables should begin with a lowercase letter. If the whole variable is a signle word or arconym, the whole thing should be written in lowercase letters.

```c++
int value; // conventional

int Value; // unconventional (should start with lower case letter)
int VALUE; // unconventional (should start with lower case letter and be in all lower case)
int VaLuE; // unconventional (see your psychiatrist) ;)
```

Most often, functions will also start with a lowercase letter — though there is some debate.

Identifier names that start witha capital latter are typically used for user-defined types.

If a variable or function name is multi-word, there are two common conventions:
- Words separated by underscores
- camelCase

```c++
int my_variable_name;   // conventional (separated by underscores/snake_case)
int my_function_name(); // conventional (separated by underscores/snake_case)

int myVariableName;     // conventional (intercapped/camelCase)
int myFunctionName();   // conventional (intercapped/camelCase)

int my variable name;   // invalid (whitespace not allowed)
int my function name(); // invalid (whitespace not allowed)

int MyVariableName;     // unconventional (should start with lower case letter)
int MyFunctionName();   // unconventional (should start with lower case letter)
```


**Best practice** is to use the conventions of the program your working on even if they don't conform to modern best practices. For new programs, use modern best practices.

2. Avoid naming your identifiers with an underscore. These names are typically reserved for OS, library, and/or compiler use.

3. The name of identifiers should make clear what the value they are holding means.

Good rule of thumb is to make the length of an identifier proportioanl to how specific and accessible the identifier is. This means:

- An identifier that exists for only a few statements can have a shorter name
- An identifier that is accessible from anywhere might benefit from a longer name
- An indentifier that represents a non-specific number can have a shorter name
- An identifier that represents a specific value should have a longer name.

4. Avoid abberviations, except when they are common and unambiguous (e.g. `num`, `cm`, `idx`)

5. For variable declarations, it can be useful to comment what a variable is going to be used for.
