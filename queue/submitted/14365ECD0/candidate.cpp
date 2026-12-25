// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    _casNonresidentState = -1,
    _casResidentState = 1,
};
struct Object_14365ECD0;
struct Object_14365ECD0_1;
struct Object_14365ECD0_2;
struct Object_14365ECD0_2
{
    char _unk0x00[0x128];
    Object_14365ECD0_1* p128;               // 0x128
    unsigned int n130;                      // 0x130
};
struct Object_14365ECD0_1
{
    unsigned long long n00;                 // 0x00
    int residencyState;                     // 0x08
    char _unk0x0C[0x4];
};
struct Object_14365ECD0
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};

// 0x000000014365ECD0
bool sub_000000014365ECD0(Object_14365ECD0_2* pArg1, Object_14365ECD0* pArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)pArg2->n08 + pArg2->n00;
    int nLocal2 = 0;
    for (Object_14365ECD0_1* edgeIter = pArg1->p128; edgeIter != &pArg1->p128[(unsigned long long)pArg1->n130]; ++edgeIter)
    {
        if (edgeIter->n00 <= pArg2->n00)
        {
            nLocal2 += edgeIter->residencyState;
            continue;
        }
        if (nLocal2 > 0)
        {
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
            D2_ASSERT(edgeIter->residencyState == _casNonresidentState);
            if (!nArg3)
                return false;
            return edgeIter->n00 >= nLocal1;
        }
        else
        {
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_state.cpp"
            D2_ASSERT(edgeIter->residencyState == _casResidentState);
            if (nArg3)
                return false;
            return edgeIter->n00 >= nLocal1;
        }
    }
    return nArg3 ? false : true;
}
