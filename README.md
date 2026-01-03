*This project has been created as part of the 42 curriculum by hamezoua.*

# ft_printf

`ft_printf` is a custom implementation of the `printf` function, which is part of the C Standard Library. This project aims to replicate the functionality of the original `printf` function, with support for various format specifiers and optional flags. It’s a great exercise to better understand how output formatting works in C.

## Introduction

`ft_printf` is a C function designed to behave similarly to the standard `printf` function, while also allowing the user to apply custom modifications and extensions. This implementation focuses on leveraging knowledge of variadic functions and string manipulation to produce formatted outputs based on given input.

---

## Features

- **Standard Specifiers**: Supports common specifiers like `%c`, `%s`, `%d`, `%i`, `%u`, `%x`, and more.
- **Flags**: Implements the width and precision flags, providing full control over the output formatting.
- **Variadic Arguments**: Handles variable numbers of arguments, mimicking the behavior of `printf`.
- **Customizable Output**: Allows users to add their own extensions or format specifiers as needed.

---

## Installation

To use `ft_printf`, you simply need to clone this repository and compile the source files:

```bash
git clone https://github.com/hamezouar/ft_printf.git
cd ft_printf
make
Once compiled, you can link the resulting object file to your projects where you need to use ft_printf.

Usage

You can use the ft_printf function just like the standard printf. Below is an example of how to use it:

#include "ft_printf.h"

int main() {
    ft_printf("Hello, world!\n");
    ft_printf("Integer: %d, Hex: %x, String: %s\n", 42, 255, "Example");
    return 0;
}


Output:

Hello, world!
Integer: 42, Hex: ff, String: Example
Supported Format Specifiers

Here is a list of the most commonly supported format specifiers in ft_printf:

%c : Prints a single character.

%s : Prints a string of characters.

%d or %i : Prints an integer (base 10).

%u : Prints an unsigned integer.

%x : Prints an unsigned integer in hexadecimal (lowercase).

%X : Prints an unsigned integer in hexadecimal (uppercase).

%p : Prints a pointer address.

%% : Prints a literal percentage symbol (%).

You can also use width and precision modifiers to control the output format.


Contributing

We welcome contributions to ft_printf! If you would like to improve the implementation or add new features, please fork the repository, make your changes, and submit a pull request. Ensure that your code is well-documented, and follow the project's coding style.

