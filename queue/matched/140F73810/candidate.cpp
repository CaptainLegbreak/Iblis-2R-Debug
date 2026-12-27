// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_140F51B50_Arg1;
struct Object_140F73810;
struct Object_140F51B50_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F73810
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F53BB0(int);   // 0x0000000140F53BB0
void sub_0000000140F738C0(void*, void*);   // 0x0000000140F738C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F74DF0(void*);   // 0x0000000140F74DF0

// 0x0000000140F73810
void sub_0000000140F73810(void* pArg1, int nArg2)
{
    Object_140F73810 tLocal1;
    tLocal1.p08 = nullptr;
    tLocal1.n00 = nArg2;
    sub_0000000140F53BB0(sub_0000000140382210((unsigned long long)tLocal1.p08));
    void* pLocal2 = sub_0000000140F51B50(*(Object_140F51B50_Arg1*)(&tLocal1));
    sub_0000000140F738C0(pArg1, pLocal2);
    sub_0000000140F74DF0(pArg1);
}
