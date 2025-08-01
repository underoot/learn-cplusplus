There are several ways to initialize variables in C++ and it's the complex operation:
```cpp
int a; // Default initialization (without initializer)

// Traditional initialization forms
int b = 5; // copy-initialization
int c ( 5 ); // direct-initialization

// Modern initialization (preferred)
int d { 7 }; // direct-list-initialization
int e {}; // value-initialization
int f = { 8 }; // copy-list-initialization
```

List-initialization disallows narrowing conversions.

```cpp
int w1 = { 4.5 }; // compile error: list-initialization does not allow narrowing conversion
int w2 = 4.5; // compiles: w2 copy-initialized with value 4
int w3 ( 4.5 ) // compiles: w3 direct-initialized with value 4

w1 = 4.5; // but copy-assignment allows narrowing conversion from 4.5 to 4 
```

Value-initialization for some types might initialize variable with zero or something close to it for specified type. It will be zero-initialization. For classes, value-initialization might initialize variable with something not equals zero.

`[[maybe_unused]]` attribute gives a way to ignore for some reason unuzed variable