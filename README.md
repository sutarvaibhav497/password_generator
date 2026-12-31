# Password Generator (C++)

A lightweight, modular command-line password generator written in modern C++ using CMake. It generates customizable passwords based on user-defined length and character sets (uppercase letters, lowercase letters, digits, and special characters), complete with input validation and unit tests.

## Features

- **Customizable Length:** Generates passwords of any positive integer length.
- **Flexible Character Sets:** Independently toggle uppercase letters, lowercase letters, digits, and special symbols.
- **Unbiased Randomness:** Uses `<random>` (`std::mt19937` seeded via `std::random_device`) with `std::uniform_int_distribution`.
- **Input Validation & Edge-Case Handling:** Gracefully handles non-numeric or non-positive lengths, case-insensitive `y`/`n` prompts, and empty character-set selections.
- **Unit Tested:** Includes automated unit tests integrated with CMake/CTest.

## Project Structure

```text
password-generator/
├── .gitignore
├── CMakeLists.txt
├── README.md
├── include/
│   ├── password_generator.hpp
│   └── user_input.hpp
├── src/
│   ├── main.cpp
│   └── password_generator.cpp
└── tests/
    └── test_password_generator.cpp
```
Prerequisites

- A C++17 (or newer) compatible compiler (g++ or clang++)
- CMake (version 3.10 or higher)

Build & Run
bash
# Configure and build the project
mkdir -p build && cd build
cmake ..
cmake --build .

# Run the password generator
./password_generator
Use code with caution.

Running Tests

You can run the test suite directly or through CTest from the build/ directory:
bash
# Run via CTest
ctest --output-on-failure

# Or run the test executable directly
./run_tests
Use code with caution.

Example Usage
```text
Please enter password length: 20
Do you want Uppercase characters to include(y/n): y
Do you want Lowercase characters to include(y/n): y
Do you want Digits to include(y/n): y
Do you want Special characters to include(y/n): n
k9P2mX7vQ4nL8wR3jT6z
```
Use code with caution.
