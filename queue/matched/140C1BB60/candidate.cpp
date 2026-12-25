// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140C1BB60;
struct UNIT;
struct Object_140C1BB60
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    void* _unk0x10[4];
};

void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C1A930(void*, void*);   // 0x0000000140C1A930
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C1BB60
int sub_0000000140C1BB60(void* pArg1, UNIT* pArg2, int nArg3)
{
    sub_00000001409F6540(pArg2, nullptr, -1);
    if (nArg3 != 0 && nArg3 != 12 && UnitIsDead(pArg2))
        return 1;
    Object_140C1BB60 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p08 = pArg2;
    tLocal1.n00 = 1;
    sub_0000000140C1A930(pArg1, &tLocal1);
    return 0;
}
