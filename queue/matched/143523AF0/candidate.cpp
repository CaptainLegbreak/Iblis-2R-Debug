// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435287D0;

int sub_00000001435225B0(void*);   // 0x00000001435225B0
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523AF0
void sub_0000000143523AF0(Object_1435287D0* pArg1, void* pArg2, void* pArg3)
{
    long long borrow = 0;
    int nLocal1 = 0;
    for (; sub_0000000143527590(pArg2, nLocal1) || sub_0000000143527590(pArg3, nLocal1); ++nLocal1)
    {
        long long nLocal2 = borrow + (unsigned long long)(unsigned int)sub_0000000143526BE0(pArg2, nLocal1);
        borrow = nLocal2 - (unsigned long long)(unsigned int)sub_0000000143526BE0(pArg3, nLocal1);
        int nLocal3 = sub_00000001435225B0(&borrow);
        *(int*)sub_0000000143526B90(pArg1, nLocal1) = nLocal3;
    }
    sub_00000001435287D0(pArg1, nLocal1);
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT(!borrow);
}
