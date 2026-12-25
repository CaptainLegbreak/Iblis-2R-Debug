// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C94700;
struct Object_140C94700
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* hUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x1C];
    Object_140C94700* p38;                  // 0x38
};

bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void sub_0000000140C979C0(void*, void*);   // 0x0000000140C979C0
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C94700
bool sub_0000000140C94700(void* pArg1, void* hUnit, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140C94700* ptEvent = (Object_140C94700*)UnitGetEventList(hUnit);
    int nLocal1 = 0;
    while (ptEvent)
    {
        Object_140C94700* pLocal2 = ptEvent->p38;
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT(ptEvent->hUnit == hUnit);
        if (ptEvent->n00 == nArg3 && ptEvent->n04 > 0 && (ptEvent->n04 < nLocal1 || nLocal1 == 0) && (!sub_0000000140561840(pArg4) || ptEvent->an18[0] == *(int*)sub_0000000140562960(pArg4)) && (!sub_0000000140561840(pArg5) || ptEvent->an18[1] == *(int*)sub_0000000140562960(pArg5)) && (!sub_0000000140561840(pArg6) || ptEvent->an18[2] == *(int*)sub_0000000140562960(pArg6)))
        {
            if (!sub_0000000140561840(pArg4))
                sub_0000000140C979C0(pArg4, &ptEvent->an18[0]);
            if (!sub_0000000140561840(pArg5))
                sub_0000000140C979C0(pArg5, &ptEvent->an18[1]);
            if (!sub_0000000140561840(pArg6))
                sub_0000000140C979C0(pArg6, &ptEvent->an18[2]);
            return true;
        }
        ptEvent = pLocal2;
    }
    return false;
}
