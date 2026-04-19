#include <stdio.h>
#include <stdlib.h>

void stack_vs_heap(){
    int stack_var = 42;
    int *heap_var = malloc(sizeof(int));
    *heap_var = 42;

    printf("address of stack_var: %p\n", (void*)&stack_var);
    printf("address of heap_var:  %p\n", (void*)heap_var);

    free(heap_var);
    heap_var = NULL;
}

int *dangling(){
    int x = 42;

    printf("value of dangling addr: %p\n", (void*)&x);
    return &x;
}

int *safe_alloc(int value){
    int *ptr_x = (int*)malloc(sizeof(int));
    if (ptr_x == NULL){
        printf("alloc failed\n");
    }
    else{
        printf("safe allocation at: %p\n", (void*)ptr_x);
    }

    *ptr_x = value;
    return ptr_x;
}

int main(){

    printf("part1: stack vs heap\n");
    stack_vs_heap();

    printf("part2: safe alloc, value, free\n");
    int x = 42;
    int *safe_ptr_x = safe_alloc(x);
    printf("x : %d\n", *safe_ptr_x);
    free(safe_ptr_x);
    printf("safe allocation addr: %p\n", safe_ptr_x);
    safe_ptr_x = NULL;

    printf("part3: dangling pointer\n");
    int* dangling_ptr = dangling();
    printf("ptr out: %p\n", (void*)dangling_ptr);
    printf("value: %d\n", *dangling_ptr);

}

