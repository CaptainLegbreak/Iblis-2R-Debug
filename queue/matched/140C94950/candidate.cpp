// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C94950;
struct Object_140C94950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* hUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x1C];
    Object_140C94950* p38;                  // 0x38
};

void* sub_0000000140C9B810(void*);   // 0x0000000140C9B810

// 0x0000000140C94950
int sub_0000000140C94950(void* pArg1, void* hUnit, int nArg3, int nArg4)
{
    Object_140C94950* ptEvent = (Object_140C94950*)sub_0000000140C9B810(hUnit);
    int nLocal1 = 0;
    while (ptEvent)
    {
        Object_140C94950* pLocal2 = ptEvent->p38;
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT(ptEvent->hUnit == hUnit);
        if (ptEvent->n00 == nArg3 && ptEvent->n04 > 0 && (ptEvent->n04 < nLocal1 || nLocal1 == 0) && (nArg4 == 0 || ptEvent->an18[0] == nArg4))
            nLocal1 = ptEvent->n04;
        ptEvent = pLocal2;
    }
    return nLocal1;
}
