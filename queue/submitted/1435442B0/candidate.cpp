// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_000000014353F280(void*);   // 0x000000014353F280
// iblis: differs the types here are placeholders, and the code is the same
namespace bcString {
void Assign(void*, void*, unsigned int);   // 0x00000001437C62F0
// iblis: differs this caller does not show the class behind the pointer
}

// 0x00000001435442B0
void sub_00000001435442B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)strlen((const char*)pArg2);
    bcString::Assign(pArg1, pArg2, sub_000000014353F280(&pLocal1));
}
