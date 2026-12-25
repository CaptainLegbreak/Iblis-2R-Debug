// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1403DD070;
struct Object_1403DD070_1;
struct Object_1403DF140;
struct Object_1403DF140
{
    unsigned long long n00;                 // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char an18[1];                  // 0x18
};
struct Object_1403DD070_1
{
    Object_1403DF140* p00;                  // 0x00
};
struct Object_1403DD070
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};

void* sub_00000001403DD070(Object_1403DD070_1*, Object_1403DD070*);   // 0x00000001403DD070

// 0x00000001403DF140
void* sub_00000001403DF140(Object_1403DD070_1* pArg1, long long nArg2, Object_1403DD070* pArg3, Object_1403DD070* pArg4)
{
    if (nArg2 == 0)
        return sub_00000001403DD070(pArg1, pArg4);
    if (!pArg4)
        return nullptr;
    pArg3 = (Object_1403DD070*)((long long)(&pArg3->n07) & 0xFFFFFFFFFFFFFFF8);
    pArg4 = (Object_1403DD070*)((long long)(&pArg4->n07) & 0xFFFFFFFFFFFFFFF8);
    if (pArg3 >= pArg4)
        return (void*)nArg2;
    if (nArg2 == (long long)(&pArg1->p00->an18[pArg1->p00->n08]) - (long long)pArg3)
    {
        long long nLocal1 = (long long)pArg4 - (long long)pArg3;
        if (pArg1->p00->n08 + nLocal1 <= pArg1->p00->n00)
        {
            pArg1->p00->n08 += nLocal1;
            return (void*)nArg2;
        }
    }
    void* pLocal2 = sub_00000001403DD070(pArg1, pArg4);
    if (pLocal2)
    {
        if (pArg3)
            memcpy(pLocal2, (const void*)nArg2, (unsigned long long)pArg3);
        return pLocal2;
    }
    else
        return nullptr;
}
