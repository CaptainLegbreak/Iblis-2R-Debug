// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB9FF0;
struct Object_143EBA320_1;
struct Object_143EB9FF0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143EBA320_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_143EBA320_1* p18;                // 0x18
};

bool sub_0000000143EB9DD0(int, int, int);   // 0x0000000143EB9DD0
void sub_0000000143EBA320(Object_143EBA320_1*, void*);   // 0x0000000143EBA320
void sub_0000000143EBA3F0(void*, void*);   // 0x0000000143EBA3F0

// 0x0000000143EB9FF0
void sub_0000000143EB9FF0(Object_143EBA320_1** pArg1, Object_143EB9FF0* pArg2)
{
    Object_143EBA320_1** ptHash = pArg1;
    Object_143EBA320_1* pLocal1 = nullptr;
    bool bLocal2 = false;
    Object_143EB9FF0* ptTile = pArg2;
    int nLocal3 = 1;
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptHash);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptTile);
    bLocal2 = sub_0000000143EB9DD0(ptTile->n1C, ptTile->n18, ptTile->n14);
    pLocal1 = ptHash[(unsigned long long)bLocal2];
    while (pLocal1 && nLocal3 != 0)
    {
        if (pLocal1->n04 == ptTile->n1C && pLocal1->n00 == ptTile->n18 && pLocal1->n08 == ptTile->n14)
            nLocal3 = 0;
        else
            pLocal1 = pLocal1->p18;
    }
    if (nLocal3 != 0)
    {
        sub_0000000143EBA3F0(&ptHash[(unsigned long long)bLocal2], ptTile);
        return;
    }
    sub_0000000143EBA320(pLocal1, ptTile);
}
