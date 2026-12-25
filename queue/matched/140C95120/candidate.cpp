// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2EventTimerQueueStrc;
struct D2GameStrc;
struct Object_140C95120;
struct Object_140C95120
{
    char _unk0x00[0xBB88];
    Object_140C95120* pBB88;                // 0xBB88
};
struct D2EventTimerQueueStrc
{
    char _unk0x00[0x1438];
    Object_140C95120* p1438;                // 0x1438
};
struct D2GameStrc
{
    char _unk0x00[0x188];
    void* p188;                             // 0x188
};

D2EventTimerQueueStrc* sub_0000000140C95200(D2GameStrc*);   // 0x0000000140C95200
void sub_0000000140C97A90(void*, void*);   // 0x0000000140C97A90
void sub_0000000140C97B20(void*, void*);   // 0x0000000140C97B20
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C95120
void sub_0000000140C95120(D2GameStrc* pArg1)
{
    D2EventTimerQueueStrc* ptGameEventList = sub_0000000140C95200(pArg1);
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    if (!ptGameEventList)
        return;
    Object_140C95120* pLocal1 = ptGameEventList->p1438;
    while (pLocal1)
    {
        Object_140C95120* pLocal2 = pLocal1->pBB88;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140C97A90(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140C97B20(pLocal4, ptGameEventList);
    pArg1->p188 = nullptr;
}
