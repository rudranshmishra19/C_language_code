#include <windows.h>
#include <stdio.h>
#include <malloc.h>

int main() {
    // To get the address of the stack, we'll use _alloca (allocates memory on the stack)
    void *stackPtr = _alloca(1);  // Allocate 1 byte on the stack

    MEMORY_BASIC_INFORMATION mbi;
    SIZE_T result = VirtualQuery(stackPtr, &mbi, sizeof(mbi));

    if (result == 0) {
        printf("VirtualQuery failed with error code %lu\n", GetLastError());
        return 1;
    }

    // The stack base address and region size are in the MEMORY_BASIC_INFORMATION structure
    printf("Stack Base Address: %p\n", mbi.BaseAddress);
    printf("Stack Region Size: %zu bytes\n", mbi.RegionSize);

    return 0;
}
