// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EE7C30;
struct UNIT;
struct Object_140EE7C30
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int PLAYER_IsBusy(void*);   // 0x0000000140BE1CB0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140CC8240(void*, void*, void*);   // 0x0000000140CC8240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
// iblis: differs the types here are placeholders, and the code is the same
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EE7C30
void sub_0000000140EE7C30(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7C30** pArg3)
{
    if (sub_0000000140E07BE0(pArg2, -1))
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal1;
    UNIT* pLocal2 = (UNIT*)sub_0000000140CC8240(pArg1, pArg2, &nLocal1);
    int nLocal3;
    if (pLocal2 && !UnitGetType(pLocal2) && (nLocal3 = PLAYER_IsBusy(pLocal2)) == 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 3) && nLocal1 != 0)
    {
        Object_140EE7C30* pLocal4 = *pArg3;
        if (pLocal4->n48 == 0)
        {
            pLocal4->n48 = 60;
            if (!UnitGetType(pLocal2))
                SUNIT_AttachSound(pArg2, 19, pLocal2);
        }
        else
        {
            if (pLocal4->n48 < 0)
                pLocal4->n48 = 0;
            if (pLocal4->n48 > 0)
                --pLocal4->n48;
        }
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    int nLocal5;
    int nLocal6;
    pLocal2 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal6, &nLocal5);
    if (pLocal2 && nLocal6 < 25)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 50);
}
