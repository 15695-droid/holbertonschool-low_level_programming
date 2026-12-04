Clearly distinguish stack memory from heap memory

Stack memory:

Temporary memory created when declaring a local variable that holds parameters and variables used during function calls. It is tied to the functions and is destroyed when the function returns. It is smaller and faster than Heap memory and shrinks in order. Its memory allocation is managed by the compiler.

Heap memory is created and managed by the user with malloc. It is not tied to anything and its creation, lifetime, and destruction depends on the user. It is destroyed when the user frees it. It is large, however, limited depending on available memory. And it is also slower than stack memory.

Explicitly describe variable lifetimes

Variable lifetime is the duration in which a variable is declared, and starts occupying a memory block, until that variable is freed, returned or loses its memory block, therefore the variable not in use anymore.

There are different types of variable lifetimes including

Automatic: which are the local variables and parameters managed by the compiler living on stack memory, their lifetime ending when the function returns.

Static: which are (global) variables whose lifetime starts by program starting and ends by program termination.

Dynamic: which are variables living in heap, whose lifetime starts by user mallocing and ends by user freeing them.

Track pointer aliasing accurately

Pointer aliasing refers to when two or more pointers point to the same memory address. In order to track which pointers are pointing to the same object, we can group them based on what their pointing to and pointers in the same group are aliases.

Include at least one documented example where:
The AI explanation was incorrect, incomplete, or misleading.
You explain why it was wrong and how you corrected it.

When asked to generate a visual representation of stack frames and local variables, AI left out padding, meaning it implied variables sit back to back, however, the compiler inserts gaps so each variable meets its alignment. To correct it I prompted AI again, however, this time explicitly told it to include padding.

