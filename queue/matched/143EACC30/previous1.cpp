// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EACC30;
struct Object_143EACC30_1;
struct Object_143EACC30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x10];
    unsigned int n14;                       // 0x14
};
struct Object_143EACC30
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x3C];
    Object_143EACC30_1* p40;                // 0x40
    char _unk0x48[0x10];
    unsigned int n58;                       // 0x58
};

// 0x0000000143EACC30
int sub_0000000143EACC30(Object_143EACC30* pCelContext)
{
#line 797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCelContext);
    Object_143EACC30_1* pFile = pCelContext->p40;
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pFile);
    if (!pFile)
        return 0;
    if (pFile->n00 != 6)
        return 0;
    if (pCelContext->n58 >= 64)
        return 0;
    if (pCelContext->n00 > pFile->n14)
        return 0;
    return 1;
}
