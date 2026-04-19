#include <stdio.h>

int str_len(char* cp){
    int i = 0;
    while(*cp != '\0'){
        i++;
        cp++;
    }
    return i;
}

int main(){
    //exercise 1: print value of an int
    int x = 42;
    int *p = &x;
    printf("value of x:      %d\n", x);
    printf("address of x:    %p\n", (void*)&x);
    printf("value of p:      %p\n", (void*)p);
    printf("value at p (*p): %d\n", *p);
    
    //exercise 2: swap 2 ints using pointers
    int a = 10, b = 20;
    printf("value of a: %d\n", a);
    printf("value of b: %d\n", b);
    printf("address of a: %p\n", (void*) &a);
    printf("address of b: %p\n", (void*) &b);

    int *pa, *pb;
    pa = &a;
    pb = &b;
    
    int temp = *pb;
    *pb = *pa;
    *pa = temp;
    
    printf("new value of a: %d\n", a);
    printf("new value of b: %d\n", b);
    printf("new address of a: %p\n", (void*)&a);
    printf("new address of b: %p\n", (void*)&b);

    //exercise3: pointer arithmetic on array
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;
    for(int i = 0; i<5; i++){
        printf("ptr+%d = %p, value = %d\n", i, (void*)(ptr+i), *(ptr+i));
    }

    //exercise4: implementing strlen() using pointer arithmetic
    char str[] = "helllo";
    char *cp = str;
    int i = 0;
    while (*cp != '\0'){
        cp++;
        i++;
    }
    printf("str_len(str): %d\n", i);

    char s1[] = "";
    char s2[] = "a";
    char s3[] = "hello world";

    printf("len of s1: %d\n", str_len(s1));
    printf("len of s2: %d\n", str_len(s2));
    printf("len of s3: %d\n", str_len(s3));

    //exercise 5 pointer to pointer
    int **pp = &p;
    printf("1. printing value of x: \n");
    printf("value of x (x):    %d\n", x);
    printf("value of x (*p):   %d\n", *p);
    printf("value of x (**pp): %d\n", **pp);

    printf("2. modify x to 99 using only **pp\n");
    **pp= 99;
    printf("modified value of x: %d\n", x);

    printf("3. print address of p in 2 ways\n");
    printf("addr of p: %p\n", (void*)&p);
    printf("addr of p: %p\n", (void*)pp);


    return 0;
}
