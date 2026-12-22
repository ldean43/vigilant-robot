## 1.5 Introduction to iostream: cout, cin, and endl

### std::cout

std::out is a pre-defined variable exposed by `iostream`.

_cout_ stands for "character output".

```c++
#include <iostream> // for std::cout

int main()
{
    std::cout << "Hello world!"; // print Hello world! to console

    return 0;
}
```

We use `std::cout` and the `<<`, the **insertion operator**, to send text to the console.

`std::cout` can also print numbers:

```c++
#include <iostream> // for std::cout

int main()
{
    std::cout << 4; // print 4 to console

    return 0;
}
```

`std::cout` can also print the value of variables:

```c++
#include <iostream> // for std::cout

int main()
{
    int x{ 5 }; // define integer variable x, initialized with value 5
    std::cout << x; // print value of x (5) to console
    return 0;
}
```

`<<` can be used multiple times in a single statement to concatenate multiple pieces of output.

```c++
#include <iostream> // for std::cout

int main()
{
    std::cout << "Hello" << " world!";
    return 0;
}
```

### Using `std::endl` to output a newline

One way to output a newline is to output `std::endl` (stands for "end line").

Some operating systems do not output a new line before showing the command prompt again. If our program does not end the cursor on a new line, the command prompt may appear appended to the prior line of output. It is good practice to always end the output with a newline.

### `std::cout` is buffered

`std::cout` is actually buffered. Output gets put into a buffer to be printed to the console, which is eventually flushed.

This also means that if your program crashes before the buffer is flushed, the output will not be displayed.

### `std::endl` vs `\n`

`std::endl` is actually inefficient! It does two jobs: outputting a newline and flushing the buffer.

If we output multiple lines of text ending with `std::endl`, we get multiple flushes. Unnecessary and slow.

To output a newline without flushing the buffer, we use `\n`.

```c++
#include <iostream> // for std::cout

int main()
{
    int x{ 5 };
    std::cout << "x is equal to: " << x << '\n'; // single quoted (by itself) (conventional)
    std::cout << "Yep." << "\n";                 // double quoted (by itself) (unconventional but okay)
    std::cout << "And that's all, folks!\n";     // between double quotes in existing text (conventional)
    return 0;
}
```

When `\n` is not embedded in double-quoted text, it is conventually single-quoted.

**Prefer `\n` over `std::endl` when outputting text to the console**.

### `std::cin`

`std::cin` (character input) is another predefined variable in the `iostream` library. It reads input from the keyboard.

We use the **extraction operator** to put input data into variable.

```c++
#include <iostream>  // for std::cout and std::cin

int main()
{
    std::cout << "Enter a number: "; // ask user for a number

    int x{};       // define variable x to hold user input (and value-initialize it)
    std::cin >> x; // get number from keyboard and store it in variable x

    std::cout << "You entered " << x << '\n';
    return 0;
}
```

### `std:cin` is buffered

`std::cin` is buffered just like `std::cout`.
- Individual characters entered as input are added to the end of an input buffer.
- The extraction operator removes characters from the front of the input buffer and converts them into a value that is assigned (via copy-assignment) to the associated variable.

Each line of input data in the inptu buffer is terminated by a `'\n'` character.

```c++
#include <iostream>  // for std::cout and std::cin

int main()
{
    std::cout << "Enter two numbers: ";

    int x{};
    std::cin >> x;

    int y{};
    std::cin >> y;

    std::cout << "You entered " << x << " and " << y << '\n';

    return 0;
}
```

If you enter `4 5` on the first `std::cin`, `4 5\n` goes to the input buffer. `4` is assigned to `x`.

When the second `std::cin` is encountered, it does NOT halt the program as there is already readable input in the buffer. `5` is assigned to `y`.

### The basic extraction process

Simplified view of how the extraction operator `>>` works for input.

1. If `std::cin` is not in a good state (e.g. prior extraction failed and `std::cin` is not yet cleared), not extraction is attempted, and the extraction process aborts.
2. Leading whitespace is discarded from the input buffer.
3. If the input buffer is now empty, `>>` will wait for the user to enter more data.
4. `>>` extracts as many consecutive characters as it can, until it encounters a newline character or a character that is not valid for the variable being extracted to.

The result of the extraction process is as follows:
- If the xtraction aborted in step 1, then no extraction attempt occurred. Nothing else happens
- If any characters were extracted in step 4, extraction is a success. The extracted characters are converted to a value that is copy-assigned.
- If no characters could be extracted in step 4, extraction has failed. The object being extracted to is copy-assigned value `0` (as of C++11), and any further extractions will immediately fail (until `std::cin` is cleared).

For example, given the snippet:

```c++
int x{};
std::cin >> x;
```

Heres what happens in three different cases:

- If the user types `5a` and enter, `5a\n` will be added to the buffer. `5` will be extracted, converted to an integer, and assigned to `x`. `a\n` will be left in the input buffer.
- If the user types `b` and enter, `b\n` will be added to the buffer. No characters can be extracted so it fails. Variable `x` is set to `0`. Future extractions will fail until the buffer is cleared.
- If `std::cin` is not in a good state due to a prior failed extraction, nothing happens here.

### `operator<<` vs `operator>>`

- `std::cin` and `std::cout` always go on the left-hand side of the operator.
- `std::cout` is used to output a value
- `std::cin` is used to get an input value
- `<<` is used with `std::cout` and shows the direction the data is moving.
- `>>` is used with `std::cin` and shows the direction the data is moving.