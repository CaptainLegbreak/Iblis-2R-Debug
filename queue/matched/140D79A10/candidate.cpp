// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140D79A10;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D79A10
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D79090(void*);   // 0x0000000140D79090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D79840(void*, void*, void*);   // 0x0000000140D79840
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D79A10
void sub_0000000140D79A10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nMax, unsigned char nArg5)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    if (nArg3 == 1 && nMax != 1)
        return;
    void* pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return;
    Object_140D79A10* pLocal2 = (Object_140D79A10*)sub_0000000140D78CD0(pArg1->gameVersion, pLocal1, nArg3);
    if (!pLocal2)
        return;
    void* pLocal3 = pLocal2->p10;
    pLocal2->n0C = nMax;
    if (pLocal3)
        sub_0000000140D79090(pLocal3);
    if (nArg3 == 7)
    {
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(nMax == 1);
        return;
    }
    if (nArg5)
        sub_0000000140D79840(pArg1, pArg2, pLocal2);
}
