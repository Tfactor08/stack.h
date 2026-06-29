#include <stdio.h>

#include "stack.h"

typedef struct {
    int bar;
    char *baz;
} foo;

STACK_DEFINE(int, 1 << 5);
STACK_DEFINE(foo, 1 << 6);

int main(void)
{
    int itmp;
    foo ftmp;

    int_stack stack1 = {0};
    foo_stack stack2 = {0};

    int_stack_push(&stack1, 69);
    int_stack_top(&stack1, &itmp);
    printf("stack1 top: %d\n", itmp);
    int_stack_pop(&stack1, &itmp);
    if (!int_stack_pop(&stack1, &itmp))
        fprintf(stderr, "error: stack1 is empty\n"); 

    foo_stack_push(&stack2, (foo) { .bar = 42, .baz = "quick and brown" });
    foo_stack_pop(&stack2, &ftmp);
    printf("popped from stack2: { bar: %d, baz: \"%s\" }\n", ftmp.bar, ftmp.baz);

    return 0;
}
