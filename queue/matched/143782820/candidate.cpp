#include <intrin.h>

// The thread's own block (NtCurrentTeb).
// 0x0000000143782820
void* NtCurrentTeb()
{
    return (void*)__readgsqword(0x30);
}
