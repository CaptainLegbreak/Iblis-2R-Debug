// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_141081270;
struct UNIT;
struct Object_141081270
{
    char _unk0x00[0x2238];
    UNIT* ap2238[1];                        // 0x2238
};

extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
void sub_0000000140BBA980(void*, void*, void*, int);   // 0x0000000140BBA980
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141081270
void sub_0000000141081270(void** pArg1, int nArg2)
{
    void* pLocal1 = GAME_IDToHandle(1);
    if (pLocal1)
    {
        Object_141081270* pLocal2 = (Object_141081270*)GAME_LookupByHandleImpl(pLocal1);
        for (int nLocal3 = 0; nLocal3 < 128; ++nLocal3)
        {
            UNIT* pLocal4 = pLocal2->ap2238[nLocal3];
            if (pLocal4 && !UnitIsDead(pLocal4))
            {
                g_0000000149E9D6F8 = UnitGetGameX(pLocal4) + 5;
                g_0000000149E9D6FC = UnitGetGameY(pLocal4) + 5;
                sub_0000000140BBA980(pLocal2, pLocal4, pArg1[0], 1);
                break;
            }
        }
    }
}
