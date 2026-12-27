// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409A70A0;
struct Object_1409A70A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039A110(void*);   // 0x000000014039A110
void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A6B20(void*, int, int);   // 0x00000001409A6B20
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A6E50(unsigned char, DRLG_LEVEL*);   // 0x00000001409A6E50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A6FD0(DRLG_LEVEL*, int, int);   // 0x00000001409A6FD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409A70A0
void* sub_00000001409A70A0(unsigned char nArg1, int nArg2, int nArg3, void* ptDrlg, Object_1409A70A0* pArg5, DRLG_LEVEL* pArg6)
{
#line 906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
    if (pArg5)
    {
        if (sub_0000000140A2B880(&pArg5->n68, nArg2, nArg3))
            return pArg5;
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg5->n10); ++nLocal1)
        {
            void* pLocal2 = &pArg5->n10;
            Object_1409A70A0* pLocal3 = *(Object_1409A70A0**)sub_0000000140388120(pLocal2, (void*)nLocal1);
            if (pArg5 != pLocal3 && sub_0000000140A2B880(&pLocal3->n68, nArg2, nArg3))
                return pLocal3;
        }
    }
    if (!pArg6)
        pArg6 = (DRLG_LEVEL*)sub_00000001409A68D0(nArg1, ptDrlg, sub_00000001409A6B20(ptDrlg, nArg2, nArg3));
    if (!pArg6->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pArg6);
    return sub_00000001409A6FD0((DRLG_LEVEL*)pArg6, nArg2, nArg3);
}
