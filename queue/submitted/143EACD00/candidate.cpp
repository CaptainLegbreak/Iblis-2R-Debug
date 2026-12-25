// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACD00;
struct Object_143EAE380;
struct Object_143EACD00
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
    Object_143EAE380* p40;                  // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
};
struct Object_143EAE380
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

int sub_0000000143EABB50(unsigned int, int);   // 0x0000000143EABB50
int ValidCelContext(void*);   // 0x0000000143EACC30
void* sub_0000000143EAE380(Object_143EAE380*, int);   // 0x0000000143EAE380

// 0x0000000143EACD00
void* sub_0000000143EACD00(Object_143EACD00* pCelContext)
{
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCelContext);
#line 831 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(ValidCelContext(pCelContext));
    Object_143EAE380* pLocal1 = pCelContext->p40;
    int nLocal2 = sub_0000000143EABB50(pCelContext->n58, pLocal1->n10) * pLocal1->n14 + pCelContext->n00;
    void* pLocal3 = sub_0000000143EAE380(pLocal1, nLocal2);
    return pLocal3;
}
