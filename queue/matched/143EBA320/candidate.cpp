// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EBA320;
struct Object_143EBA320_1;
struct Object_143EBA320_1
{
    char _unk0x00[0x10];
    Object_143EBA320* p10;                  // 0x10
};
struct Object_143EBA320
{
    void* p00;                              // 0x00
    Object_143EBA320* p08;                  // 0x08
};

extern char g_000000014B83A430[];   // 0x000000014B83A430
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000143EBAC60(void*);   // 0x0000000143EBAC60

// 0x0000000143EBA320
void sub_0000000143EBA320(Object_143EBA320_1* pArg1, void* pArg2)
{
    Object_143EBA320* ptRef = pArg1->p10;
    while (ptRef)
    {
        if (ptRef->p00 == pArg2)
            return;
        ptRef = ptRef->p08;
    }
    ptRef = (Object_143EBA320*)sub_0000000143EBAC60(g_000000014B83A430);
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT(ptRef);
    sub_00000001403361E0(ptRef, (void*)16);
    ptRef->p00 = pArg2;
    ptRef->p08 = pArg1->p10;
    pArg1->p10 = ptRef;
}
