// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct UNIT;
struct D2EventTimerStrc
{
    char _unk0x00[0x2];
    unsigned short nFlags;              // 0x02
    char _unk0x04[0x4];
    UNIT* pUnit;                        // 0x08
    int n10;                            // 0x10
    int nExpireFrame;                   // 0x14
    char _unk0x18[0x20];
    D2EventTimerStrc* pNext;            // 0x38
    void* pPrevious;                    // 0x40
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2EventTimerQueueStrc* sub_0000000140C95200(D2GameStrc*);   // 0x0000000140C95200
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C95590(void*, void*);   // 0x0000000140C95590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9B7A0(UNIT*, D2EventTimerStrc*);   // 0x0000000140C9B7A0
// iblis: differs the types here are placeholders, and the code is the same
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C95990
void* sub_0000000140C95990(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2EventTimerQueueStrc* ptGameEventList = sub_0000000140C95200(pArg1);
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)sub_0000000140C95590(pArg1, ptGameEventList);
    pLocal1->pUnit = pArg2;
    pLocal1->pNext = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    if (pLocal1->pNext)
        pLocal1->pNext->pPrevious = pLocal1;
    pLocal1->pPrevious = nullptr;
    sub_0000000140C9B7A0(pArg2, pLocal1);
    pLocal1->nExpireFrame = UnitGetType(pArg2);
    pLocal1->n10 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp", 336);
    pLocal1->nFlags &= -3;
    return pLocal1;
}
