// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

struct Object_14049C1C0;
struct UNIT;
struct Object_14049C1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct UNIT
{
    int eType;                         // 0x00
};

int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140611CB0(int, UNIT*, void*, int);   // 0x0000000140611CB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014064A810(int, void*, int, int);   // 0x000000014064A810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140657530(int, void*, void*);   // 0x0000000140657530
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014049C1C0
int sub_000000014049C1C0(int nArg1, UNIT* hUnit, Object_14049C1C0* pArg3, int nArg4, int nArg5)
{
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    int nLocal2;
    int nLocal3;
    switch (pLocal1->eType)
    {
    case 0:
        return sub_00000001404A1AD0(nArg1, hUnit, pArg3, nArg4);
    case 1:
        sub_0000000140611CB0(nArg1, pLocal1, pArg3, nArg5);
        return 1;
    case 2:
        sub_0000000140657530(nArg1, pLocal1, pArg3);
        return 1;
    case 4:
        nLocal3 = sub_0000000140382210((unsigned long long)pArg3->p08);
        nLocal2 = sub_0000000140382210((unsigned long long)pArg3->p00);
        sub_000000014064A810(nArg1, pLocal1, nLocal2, nLocal3);
        return 1;
    }
    return 1;
}
