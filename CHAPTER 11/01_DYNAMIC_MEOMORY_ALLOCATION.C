// C is a language with some fixed rules of programming. For example: Changing the size
// of an array is not allowed.
// DYNAMIC MEMORY ALLOCATION
// Dynamic memory allocation is a way to allocate memory to a data structure during the
// runtime. We can use DMA function available in C to allocate and free memory during
// runtime.
// Why do we need dynamic memory allocation?
// 1. When we do not know the size of data in advance.
// 2. When we want to allocate a large chunk of memory.
// 3. When we want to allocate memory for a data structure which may grow or shrink
//    during the runtime of the program.
// 4. When we want to allocate memory for a data structure which is too large to
//    allocate on the stack (stack memory is limited).
// 5. When we want to allocate memory for a data structure which is too large to
//    allocate on the heap (heap memory is limited).
// 6. When we want to allocate memory for a data structure which is too large to
//    allocate on the global memory (global memory is limited).

// FUNCTION FOR DMA IN C
// Following function are available in C to perform dynamic memory allocation:
// 1. malloc()
// 2. calloc()
// 3. free()
// 4. realloc()

#include <stdio.h>
int main(){
    printf("Hello, World!");
    return 0;
}