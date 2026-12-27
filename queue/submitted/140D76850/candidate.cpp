// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void PLAYERPETS_ClearPetList(void*, void*, void*, int, int);   // 0x0000000140D79100
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140D76850
void sub_0000000140D76850(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
    void* pLocal1 = nullptr;
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (!pLocal1)
        return;
    for (int nLocal2 = 1; nLocal2 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal2)
    {
        PLAYERPETS_ClearPetList(pArg1, pArg2, sub_0000000140D78CD0(pArg1->gameVersion, pLocal1, nLocal2), nLocal2 == 7 ? 1 : 0, nLocal2 == 7 ? 1 : 0);
    }
    sub_0000000140D77830(pArg1, pArg2);
}
