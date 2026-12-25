// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EBA3F0;
struct Object_143EBA3F0_1;
struct Object_143EBA3F0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143EBA3F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143EBA3F0_1** p10;               // 0x10
    Object_143EBA3F0* p18;                  // 0x18
};

extern char g_000000014B83A430[];   // 0x000000014B83A430
extern char g_000000014B83A4D0[];   // 0x000000014B83A4D0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000143EBABA0(void*);   // 0x0000000143EBABA0
void* sub_0000000143EBAC60(void*);   // 0x0000000143EBAC60

// 0x0000000143EBA3F0
void sub_0000000143EBA3F0(Object_143EBA3F0** pArg1, Object_143EBA3F0_1* pArg2)
{
    Object_143EBA3F0* ptKeyNode = nullptr;
    Object_143EBA3F0_1** ptTileRef = nullptr;
    ptKeyNode = (Object_143EBA3F0*)sub_0000000143EBABA0(g_000000014B83A4D0);
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptKeyNode);
    sub_00000001403361E0(ptKeyNode, (void*)32);
    ptKeyNode->n04 = pArg2->n1C;
    ptKeyNode->n00 = pArg2->n18;
    ptKeyNode->n08 = pArg2->n14;
    ptKeyNode->p18 = *pArg1;
    *pArg1 = ptKeyNode;
    ptTileRef = (Object_143EBA3F0_1**)sub_0000000143EBAC60(g_000000014B83A430);
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptTileRef);
    sub_00000001403361E0(ptTileRef, (void*)16);
    *ptTileRef = pArg2;
    ptKeyNode->p10 = ptTileRef;
}
