// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Game;
struct UNIT;
struct Unit;
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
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

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
void sub_0000000140B18DE0(void*, int, void*);   // 0x0000000140B18DE0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140C9BC30
void sub_0000000140C9BC30(Game* pArg1, UNIT* pArg2)
{
    int nLocal1 = pArg1->n170;
    UNIT* pLocal2 = pArg2;
    int nLocal3 = sub_00000001409FDB20(pArg2) << 8;
    int nLocal4;
    int nAnimRate;
    if (pLocal2->p40)
    {
        nAnimRate = pLocal2->dwSeqSpeed;
        nLocal4 = pLocal2->n48;
    }
    else
    {
        nAnimRate = pLocal2->n68;
        nLocal4 = pLocal2->dwFrameCountPrecise;
    }
#line 1988 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(nAnimRate);
    if (nAnimRate == 0)
    {
        EVENT_SetEvent(pArg1, (Unit*)pArg2, 1, pArg1->n170 + 1, 0, 0, 0);
        return;
    }
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg2);
    int nLocal6 = nLocal3 >> 8;
    int nLocal7 = 0;
    while (nLocal3 + nAnimRate < nLocal4)
    {
        ++nLocal1;
        nLocal3 += nAnimRate;
        int nLocal8 = nLocal3 >> 8;
        while (nLocal6 <= nLocal8)
        {
            if (nLocal6 >= 144)
                break;
            int nLocal9;
            if (pLocal2->p40)
                sub_0000000140B18DE0(pLocal2->p40, nLocal6 << 8, &nLocal9);
            else
                nLocal9 = pLocal5->an10[nLocal6];
            if (nLocal9 != 0)
            {
                switch (nLocal9)
                {
                case 1:
                case 2:
                case 4:
                    EVENT_SetEvent(pArg1, (Unit*)pArg2, 0, nLocal1, nLocal9, nLocal7, 0);
                    ++nLocal7;
                    break;
                case 3:
                    EVENT_SetEvent(pArg1, (Unit*)pArg2, 0, nLocal1, nLocal9, 0, 0);
                }
            }
            ++nLocal6;
        }
    }
    if (!UnitGetType(pArg2) && pArg2->p40)
        ++nLocal1;
    if (nLocal1 == pArg1->n170)
        ++nLocal1;
    ++nLocal1;
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 1, nLocal1, 0, 0, 0);
    sub_00000001409F5610(pArg2, 0);
}
