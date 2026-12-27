// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Object_140EB48A0;
struct UNIT;
struct Object_140EB48A0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIBAAL_GetUberTarget(void*, void*, void*, void*, void*);   // 0x0000000140EB4F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB5410(UNIT*, void*);   // 0x0000000140EB5410
int sub_0000000140EB60D0(void*, void*, void*, void*, int, int, void*);   // 0x0000000140EB60D0
// iblis: differs this caller does not show the class behind the pointer
void AIBAAL_MainSkillHandler(void*, void*, void*, void*, int, void*);   // 0x0000000140EB74B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB48A0
void sub_0000000140EB48A0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal1 && UnitIsDead(pLocal1))
    {
        sub_0000000140C1F650(pArg1, pArg2, nullptr, 1);
        return;
    }
    pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        sub_0000000140C1F650(pArg1, pArg2, nullptr, 1);
        return;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = AIBAAL_GetUberTarget(pArg1, pArg2, &nLocal2, &nLocal3, (void*)sub_0000000140EB5410);
    void* pLocal5 = sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal5)
    {
        Object_140EB48A0 tLocal6;
        tLocal6.n10 = 7;
        tLocal6.n14 = UnitGetGameX(pArg2);
        tLocal6.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, &tLocal6);
        pLocal5 = sub_0000000140CC5580(pArg2, 7, 0);
    }
    void* pLocal7 = *pArg3;
    int nLocal8 = sub_0000000140EB60D0(pArg1, pArg2, pLocal7, pLocal4, nLocal2, nLocal3, pLocal5);
    if (nLocal8 == 7 || nLocal8 == 9 || nLocal8 == 14 || nLocal8 == 15)
        nLocal8 = 2;
    if (pLocal4)
        AIBAAL_MainSkillHandler(pArg1, pArg2, pLocal7, pLocal4, nLocal8, pLocal5);
    else
    {
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    sub_0000000140CC98F0(pArg1, pArg2, 25);
}
