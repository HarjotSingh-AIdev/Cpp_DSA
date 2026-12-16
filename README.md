# C++ DSA Practice

A collection of C++ programs documenting a data structures and algorithms (DSA) learning journey. The repository currently includes beginner-friendly C++ fundamentals, exercises, and pattern-printing problems.

## Repository Structure

| Directory | Description |
| --- | --- |
| [`Intro`](./Intro) | Basic C++ concepts and introductory exercises, including bitwise operations, Fibonacci, and prime numbers |
| [`Patterns_Practise`](./Patterns_Practise) | Pattern-printing exercises covering stars, numbers, and character patterns |

The repository also includes compiled `.exe` files for some introductory programs. These are platform-specific Windows executables and can be ignored when compiling the source files on Linux or macOS.

## Prerequisites

Install a C++ compiler:

- Windows: [MinGW-w64](https://www.mingw-w64.org/) or Microsoft Visual C++ Build Tools
- Linux: `g++` (usually available through the GCC package)
- macOS: Apple Clang (included with Xcode Command Line Tools)

Verify the compiler is available:

```bash
g++ --version
```

## Compile and Run

Open a terminal in the repository root and compile a source file:

```bash
g++ Intro/prime.cpp -o prime
```

Run the compiled program:

```bash
# Linux/macOS
./prime

# Windows
prime.exe
```

For example, compile and run a pattern exercise:

```bash
g++ Patterns_Practise/pattern_01.cpp -o pattern_01
./pattern_01
```

## Covered Topics

- C++ input and output
- Variables and basic logic
- Fibonacci and prime-number exercises
- Bitwise operations
- Star, number, and character patterns

## Contributing

Contributions are welcome. You can add new C++ exercises, improve existing solutions, or help organize the examples.

1. Fork the repository.
2. Create a branch for your changes.
3. Commit clear, focused changes.
4. Open a pull request.

## License

This project includes a [LICENSE](./LICENSE) file. Refer to it for the applicable terms.
