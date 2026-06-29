## stack.h
There are several ways to implement generic data structures in C, and this is one of them. \
The main idea here is based on generating appropriate structs and functions for each type instead of trying to implement one set of generic structures and functions. \
Obviously, this idea can be used to implement a generic version of any data structure.

### Usage
Copy the "stack.h" file and include where needed. An example is given in the "main.c" file. \
To define a stack and corresponding functions for a desired type, use `STACK_DEFINE` macro at the global scope, providing the type and capacity:
```c
STACK_DEFINE(int, 64);
STACK_DEFINE(my_type, 1 << 10);
```
The generated struct type and functions will have names prefixed based on the provided type (`int` and `my_type`).

### Limitations
- You have no control over the generated names;
- The number of generated functions grows significantly with the number of unique types.
- todo
