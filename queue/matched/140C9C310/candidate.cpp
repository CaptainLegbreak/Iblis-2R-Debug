// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};
struct UNIT
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x8];
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0xC];
    int dwFrameCountPrecise;                // 0x64
    short n68;                              // 0x68
};

int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
void sub_0000000140B18DE0(void*, int, void*);   // 0x0000000140B18DE0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C9C310
void sub_0000000140C9C310(D2GameStrc* pArg1, UNIT* pArg2, int nRollback)
{
#line 2172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nRollback > 0);
    if (nRollback <= 0)
        return;
    EVENT_DeleteEvent(pArg1, pArg2, 0, 0);
    EVENT_DeleteEvent(pArg1, pArg2, 1, 0);
    int nLocal1 = pArg1->dwGameFrame;
    UNIT* pLocal2 = pArg2;
    int nLocal3 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg2);
    int nLocal4 = nLocal3 - nRollback;
    if (nLocal4 < 0)
        nLocal4 = 0;
    sub_00000001409F5610(pArg2, nLocal4);
    nLocal3 = nLocal4;
    int nLocal5;
    int nAnimRate;
    if (pLocal2->p40)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal5 = pLocal2->n48;
    }
    else
    {
        nAnimRate = pLocal2->n68;
        nLocal5 = pLocal2->dwFrameCountPrecise;
    }
#line 2211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, pArg1->dwGameFrame + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal6 = UnitGetUpdateUnit(pArg2);
    int nPrevFrame = nLocal4 - 1;
    if (nPrevFrame < 0)
        nPrevFrame = 0;
    int nLocal7 = nLocal4 << 8;
    while (nLocal7 + nAnimRate < nLocal5)
    {
        ++nLocal1;
        nLocal7 += nAnimRate;
        int nLocal8 = nLocal7 >> 8;
        while (nPrevFrame <= nLocal8)
        {
#line 2236 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
            D2_ASSERT(nPrevFrame < (144));
            int nLocal9;
            if (pLocal2->p40)
                sub_0000000140B18DE0(pLocal2->p40, nPrevFrame << 8, &nLocal9);
            else
                nLocal9 = pLocal6->an10[nPrevFrame];
            if (nLocal9 != 0)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++nPrevFrame;
        }
    }
    if (nLocal1 == pArg1->dwGameFrame)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 1, nLocal1, 0, 0, 0);
}
