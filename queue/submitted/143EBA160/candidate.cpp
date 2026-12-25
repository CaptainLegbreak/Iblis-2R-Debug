// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EBA160;
struct Object_143EBA160_1;
struct Object_143EBA160_1
{
    void* p00;                              // 0x00
    Object_143EBA160_1* p08;                // 0x08
};
struct Object_143EBA160
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143EBA160_1* p10;                // 0x10
    Object_143EBA160* p18;                  // 0x18
};

bool sub_0000000143EB9DD0(int, int, int);   // 0x0000000143EB9DD0

// 0x0000000143EBA160
int sub_0000000143EBA160(Object_143EBA160** pArg1, void** hTileList, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_143EBA160** ptHash = pArg1;
    Object_143EBA160* pLocal1 = nullptr;
    Object_143EBA160_1* pLocal2 = nullptr;
    bool bLocal3 = false;
    int nLocal4 = 0;
    int nLocal5 = 0;
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptHash);
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(hTileList);
    if (nArg3 == 0)
        return 0;
    bLocal3 = sub_0000000143EB9DD0(nArg6, nArg5, nArg4);
    pLocal1 = ptHash[(unsigned long long)bLocal3];
    while (pLocal1 && nLocal5 == 0)
    {
        if (pLocal1->n04 == nArg6 && pLocal1->n00 == nArg5 && pLocal1->n08 == nArg4)
            nLocal5 = 1;
        else
            pLocal1 = pLocal1->p18;
    }
    if (nLocal5 != 0)
    {
        pLocal2 = pLocal1->p10;
        unsigned int nLocal6 = 0;
        while (pLocal2 && nLocal6 < nArg3)
        {
            hTileList[(unsigned long long)nLocal6] = pLocal2->p00;
            ++nLocal4;
            ++nLocal6;
            pLocal2 = pLocal2->p08;
        }
    }
    return nLocal4;
}
