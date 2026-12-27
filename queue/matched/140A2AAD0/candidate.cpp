// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct D2SeedStrc;

extern char g_0000000149E91908[];   // 0x0000000149E91908
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
void* sub_0000000140A2D5F0(void*);   // 0x0000000140A2D5F0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140B3C830(DRLG_ROOM*);   // 0x0000000140B3C830
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B7F360(void*);   // 0x0000000140B7F360
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2AAD0
void* sub_0000000140A2AAD0(DRLG_LEVEL* pArg1, int nArg2)
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pArg1, "ptDrlgLevel");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eLevelId != 0, "ptDrlgLevel->eLevelId != LEVEL_ID_NONE");
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_0000000140A2D5F0(sub_0000000141A00380());
    pLocal1->ptDrlgLevel = pArg1;
    pLocal1->eRoomType = nArg2;
    pLocal1->bZoneCurr = 4;
    (*(void **)&pLocal1->uniqueId) = sub_00000001403A6350(g_0000000149E91908, 5);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT_TEXT((*(void **)&pLocal1->uniqueId) < (void*)-2, "ptRoom->uniqueId < UINT64_MAX - 1");
    sub_0000000140A3EC10((D2SeedStrc*)((unsigned char*)&pLocal1->tSeed), SEED_RollRandomNumber((D2SeedStrc*)((unsigned char*)&pArg1->tSeed)));
    (*(unsigned int*)&pLocal1->n08) = SEED_RollRandomNumber((D2SeedStrc*)((unsigned char*)&pLocal1->tSeed));
    if (pArg1->n04 & 0x10)
        pLocal1->dwFlags |= 0x40000;
    switch (nArg2)
    {
    case 1:
        sub_0000000140B7F360(pLocal1);
        break;
    case 2:
        sub_0000000140B3C830(pLocal1);
    }
    return pLocal1;
}
