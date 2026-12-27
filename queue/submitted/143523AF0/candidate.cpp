// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435287D0;

int ExtractLowPartSx(void*);   // 0x00000001435225B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
// iblis: differs the types here are placeholders, and the code is the same
namespace BigBuffer {
int IsUsed(void*, int);   // 0x0000000143527590
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523AF0
void sub_0000000143523AF0(Object_1435287D0* pArg1, void* b, void* c)
{
    long long borrow = 0;
    int index = 0;
    for (; BigBuffer::IsUsed(b, index) || BigBuffer::IsUsed(c, index); ++index)
    {
        long long nLocal2 = borrow + (unsigned long long)(unsigned int)sub_0000000143526BE0(b, index);
        borrow = nLocal2 - (unsigned long long)(unsigned int)sub_0000000143526BE0(c, index);
        int nLocal3 = ExtractLowPartSx(&borrow);
        *(int*)sub_0000000143526B90(pArg1, index) = nLocal3;
    }
    sub_00000001435287D0(pArg1, index);
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT(!borrow);
}
