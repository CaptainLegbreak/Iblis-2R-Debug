// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void sub_00000001435252E0(void*, void*);   // 0x00000001435252E0
int sub_0000000143527140(void*);   // 0x0000000143527140
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800

// 0x0000000143521EB0
void sub_0000000143521EB0(void* pArg1, void* pArg2, unsigned int nArg3, unsigned int* pArg4)
{
    sub_00000001435252E0(sub_00000001435277C0(pArg1), sub_00000001435277F0(pArg1));
    unsigned int nLocal1 = sub_0000000143527140(sub_00000001435277C0(pArg1)) < nArg3 ? sub_0000000143527140(sub_00000001435277C0(pArg1)) : nArg3;
    memcpy(pArg2, sub_0000000143527800(sub_00000001435277C0(pArg1)), nLocal1);
    if (pArg4)
        *pArg4 = nLocal1;
}
