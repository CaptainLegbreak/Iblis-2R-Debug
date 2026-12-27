// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Object_140D794D0;
struct UNIT;
struct Object_140D794D0
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D794D0
void sub_0000000140D794D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2))
        return;
    Object_140D794D0* pLocal1 = (Object_140D794D0*)((unsigned long long)sub_0000000140512730(pArg1->gameVersion, nArg3));
    if (!pLocal1)
        return;
    int nLocal2 = pLocal1->n0C;
    if (nLocal2 <= 0)
        return;
    for (int nLocal3 = 0; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        if (nLocal3 == nArg3)
            continue;
        pLocal1 = (Object_140D794D0*)((unsigned long long)sub_0000000140512730(pArg1->gameVersion, nLocal3));
        if (!pLocal1)
            continue;
        if (pLocal1->n0C == nLocal2)
        {
            int nLocal4 = nLocal3;
            UNIT* pLocal5 = sub_0000000140D78200(pArg1, pArg2, nLocal4, 1);
            while (pLocal5)
            {
                sub_0000000140D76B60(pArg1, pArg2, UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp", 382), 1);
                pLocal5 = sub_0000000140D78200(pArg1, pArg2, nLocal4, 1);
            }
        }
    }
}
