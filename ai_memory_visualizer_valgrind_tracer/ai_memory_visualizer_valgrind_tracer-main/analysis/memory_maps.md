Memory Maps In C:

HEAP vs STACK

Stack: stack memory is used for function calls and local variables, memory is allocated and freed automatically. local variables exists only while the function is running, the memory is usaully limited, the typical data for stack memory is local integers, characters, pointers, and fixed-size local arrays. we use stack memory if we temporarily store info needed by function. (we know the size of data)

Heap: heap memory is used when we allocate data dynamically using malloc(), calloc, or realloc while the program runs, and free the memory manually when the program terminates. in heap the programmer is responible for managing allocations and freeing memory, deciding on their lifetime. it's data types are dynamically allocated arrays, structures, and other data.the main purpose is to store data when the program needs flexible amounts of memory or longer lifetimes. (we don't know the size of data)

Variables lifetime: how long a variable exists in the memory
Stack variables: Usually exist while their function is running. They are automatically removed when the function finishes.
Heap memory: Exists from when it is successfully allocated using malloc() until it is released using free().
Pointers: A pointer and the memory it points to have separate lifetimes. A pointer can still exist even after the heap memory it points to has been freed.

Pointer aliasing: happens when two or more pointers refer to the same memory location and access the same data. Changing the data through one pointer also affects the others. If the memory is freed, all pointers referring to it become dangling pointers. To prevent this, keep track of shared pointers, never access freed memory, free the allocation only once, and set all pointers referring to it to NULL after freeing it.

AI explained that assigning one pointer to another creates a separate copy of the data, when it actually copies only the memory address. Both pointers access the same memory, so changes through one affect the other, and freeing that memory makes both pointers dangling.
