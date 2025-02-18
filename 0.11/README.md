- `-Weffc++` - [Enables warnings](https://gcc.gnu.org/onlinedocs/gcc/C_002b_002b-Dialect-Options.html#index-Weffc_002b_002b) based on Scott Meyers' "Effective C++" series of books.
- `-Wextra` - [Enables additional](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html#index-Wextra) to `-Wall` warnings
- `-Wconversion` - [Enables warning](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html#index-Wconversion) about conversions, which can alter input value. For example, conversion from signed to unsigned, etc.
- `-Wsign-conversion` - [Enables warning](https://gcc.gnu.org/onlinedocs/gcc/Warning-Options.html#index-Wsign-conversion) about conversion of signed to unsigned. Why we actully enable it even we already enabled it through `-Wconversion`?
- `-Werror` - Treat warning as an error.

[Link](https://www.open-std.org/jtc1/sc22/wg21/docs/standards) to the draft of the C++ standard