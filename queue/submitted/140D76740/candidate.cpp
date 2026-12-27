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
    void** pPetList;                        // 0x98
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140D76980(void*, void*);   // 0x0000000140D76980
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D78D60(unsigned char, void*);   // 0x0000000140D78D60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D79000(void*, void*);   // 0x0000000140D79000
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7C770(void*);   // 0x0000000140D7C770
void* sub_0000000140D7CBC0(void*, void*);   // 0x0000000140D7CBC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D76740
void sub_0000000140D76740(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg2);
    void** pLocal1 = nullptr;
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(ptInfo);
    pLocal1 = ptInfo->pPetList;
    if (pLocal1)
        sub_0000000140D76980(pArg1, pArg2);
    pLocal1 = (void**)sub_0000000140D7C770(sub_0000000141A00380());
    ptInfo->pPetList = pLocal1;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(long long)DataTablesGetNumPetTypes(pArg1->gameVersion);
    *pLocal1 = sub_0000000140D7CBC0(pLocal2, pLocal3);
    sub_0000000140D78D60(pArg1->gameVersion, pLocal1);
    sub_0000000140D79000(pArg1, pArg2);
}
