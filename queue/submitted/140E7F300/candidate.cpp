// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    TARGET_LISTNO_NULL = 11,
    TARGET_LISTNO_MAX_REGULAR = 8,
};
struct UNIT;
struct Object_140E7F300;
struct Object_140E7F300_1;
struct Object_140E7F300_1
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140E7F300
{
    char _unk0x00[0x140];
    int nNumClients;                        // 0x140
    char _unk0x144[0x20A4];
    void* ap21E8[1];                        // 0x21E8
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5F90(UNIT*, int);   // 0x00000001409F5F90
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetTargetListNo(void*);   // 0x00000001409F5FB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E80730(void*);   // 0x0000000140E80730
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E7F300
void sub_0000000140E7F300(Object_140E7F300* ptGame, UNIT* hUnit, int nArg3)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame && hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!ptGame || !hUnit || UnitGetType(hUnit))
        return;
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(UnitGetTargetListNo(hUnit) == TARGET_LISTNO_NULL);
    if (UnitGetTargetListNo(hUnit) != 11)
        return;
    Object_140E7F300_1** pLocal1 = (Object_140E7F300_1**)(&ptGame->ap21E8[0]);
    int nListNo = 0;
    for (; nListNo < 8; ++nListNo)
    {
        if (!*pLocal1)
            break;
        ++pLocal1;
    }
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(ptGame->nNumClients <= TARGET_LISTNO_MAX_REGULAR);
    if (ptGame->nNumClients > 8)
        return;
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    D2_ASSERT(nListNo < TARGET_LISTNO_MAX_REGULAR);
    if (nListNo >= 8)
        return;
    Object_140E7F300_1* pLocal2 = (Object_140E7F300_1*)sub_0000000140E80730(sub_0000000141A00380());
    pLocal2->p00 = hUnit;
    pLocal2->n08 = nArg3;
    *pLocal1 = pLocal2;
    sub_00000001409F5F90((UNIT*)hUnit, nListNo);
}
