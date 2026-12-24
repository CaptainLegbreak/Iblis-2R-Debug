// Starting point from Iblis-2R, Release 0x1400E2E50 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

#pragma pack(push, 1)
struct Event_1400E2E50
{
    unsigned char nType;                   // 0x00
    unsigned short nId;                    // 0x01
    int nValue;                            // 0x03
};
#pragma pack(pop)

struct Slot_1400E2E50
{
    unsigned short nId;                    // 0x00
    int nValue;                            // 0x04
    int bUsed;                             // 0x08
    int unk0x0C;
};

extern Slot_1400E2E50 g_0000000141DEBC4C[10];

// Stores the event's id and value in the first free slot, if any.
// 0x00000001404F89C0
void sub_00000001404F89C0(Event_1400E2E50* pEvent)
{
    D2_ASSERT(pEvent);
    Event_1400E2E50 tEvent = *pEvent;
    for (int i = 0; i < 10; ++i)
    {
        if (!g_0000000141DEBC4C[i].bUsed)
        {
            Slot_1400E2E50* pSlot = &g_0000000141DEBC4C[i];
            pSlot->nId = tEvent.nId;
            pSlot->nValue = tEvent.nValue;
            pSlot->bUsed = 1;
            return;
        }
    }
}
