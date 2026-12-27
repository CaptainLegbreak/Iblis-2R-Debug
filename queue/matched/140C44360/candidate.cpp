// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E85E0;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C31C80(void*, void*);   // 0x0000000140C31C80
int MISSMODE_SrvHit_MoveToTarget(void*, void*, void*);   // 0x0000000140C36560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C44220(D2GameStrc*, UNIT*);   // 0x0000000140C44220

// 0x0000000140C44360
int sub_0000000140C44360(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B2E);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = pLocal3->an5C[0] > 0 ? true : false;
    UNIT* pLocal5 = (UNIT*)sub_0000000140C31C80(pArg1, pArg2);
    if (!pLocal5 && nLocal4)
    {
        MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 1);
        return 2;
    }
    if (pLocal5)
    {
        if (UnitIsInTown(pLocal5))
            return 2;
        if (nLocal4 && UnitIsDead(pLocal5))
        {
            MISSMODE_SrvDmgHitHandler(pArg1, pArg2, nullptr, 1);
            return 2;
        }
        MISSMODE_SrvHit_MoveToTarget(pArg1, pArg2, pLocal5);
        D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pArg2);
        if (pLocal6)
            sub_00000001409E85E0((Object_1409E85E0*)pLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B52);
    }
    return sub_0000000140C44220(pArg1, pArg2);
}
