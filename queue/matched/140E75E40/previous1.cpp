// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    EVENTFLAG_PROCESSING = 1,
};
struct Object_140E75E40;
struct Object_140E75E40_1;
struct Object_140E75E40_1
{
    char _unk0x00[0x2];
    unsigned short wFlags;                  // 0x02
    char _unk0x04[0x2C];
    Object_140E75E40_1* p30;                // 0x30
};
struct Object_140E75E40
{
    char _unk0x00[0xE0];
    Object_140E75E40_1* pE0;                // 0xE0
};

void sub_0000000140E767C0(void*, void*);   // 0x0000000140E767C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E75E40
void sub_0000000140E75E40(void* pArg1, Object_140E75E40* hUnit)
{
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    Object_140E75E40* pLocal1 = hUnit;
    Object_140E75E40_1* ptEvent = pLocal1->pE0;
    while (ptEvent)
    {
        Object_140E75E40_1* pLocal2 = ptEvent->p30;
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitEvent.cpp"
        D2_ASSERT(!(ptEvent->wFlags & EVENTFLAG_PROCESSING));
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E767C0(pLocal3, ptEvent);
        ptEvent = pLocal2;
    }
    pLocal1->pE0 = nullptr;
}
