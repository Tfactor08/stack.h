#ifndef STACK_H
#define STACK_H

/* Define struct with the name <type>_stack of 'cap' capacity, which works with type 'T' */
#define DEFINE_STACK_STRUCT(T, cap) \
    typedef struct {                \
        T buf[cap];                 \
        size_t top;                 \
    } T##_stack;

/* Define function with the name <type>_stack_push as follows:
 * Push value of type 'T' to the stack of the previously defined type.
 * Return 1 on success or 0 if no space left on the stack. */
#define DEFINE_STACK_PUSH(T, cap)                \
    int T##_stack_push(T##Stack *stack, T value) \
    {                                            \
        if (stack->top >= cap)                   \
            return 0;                            \
        stack->buf[stack->top++] = value;        \
        return 1;                                \
    }

/* Define function with the name <type>_stack_pop as follows:
 * Pop value of type 'T' from the stack of the previously defined type and assign it to the 'out_value'.
 * Return 1 on success or 0 if the stack is empty. */
#define DEFINE_STACK_POP(T)                          \
    int T##_stack_pop(T##Stack *stack, T *out_value) \
    {                                                \
        if (stack->top <= 0)                         \
            return 0;                                \
        *out_value = stack->buf[--stack->top];       \
        return 1;                                    \
    }

/* Define function with the name <type>_stack_top as follows:
 * Get value of type 'T' from the stack of the previously defined type and assign it to the 'out_value'.
 * Return 1 on success or 0 if the stack is empty. */
#define DEFINE_STACK_TOP(T)                          \
    int T##_stack_top(T##Stack *stack, T *out_value) \
    {                                                \
        if (stack->top <= 0)                         \
            return 0;                                \
        *out_value = stack->buf[stack->top - 1];     \
        return 1;                                    \
    }

/* Define all the necessary types and functions for working with a stack of type 'T' and capacity 'cap' */
#define STACK_DEFINE(T, cap)    \
    DEFINE_STACK_STRUCT(T, cap) \
    DEFINE_STACK_PUSH(T, cap)   \
    DEFINE_STACK_POP(T)         \
    DEFINE_STACK_TOP(T)

#endif // STACK_H
