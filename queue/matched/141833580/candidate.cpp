// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141833580;
struct Object_141833580_1;
struct Object_141833580_1
{
    char _unk0x00[0x50];
};
struct Object_141833580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9FF];
    Object_141833580_1* pA00;               // 0xA00
    int nA08;                               // 0xA08
    int nA0C;                               // 0xA0C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141833580
void sub_0000000141833580(Object_141833580* pArg1, Object_141833580_1* pArg2)
{
    if (pArg1->nA0C == pArg1->nA08)
    {
        pArg1->nA08 <<= 1;
        Object_141833580_1* pLocal1 = (Object_141833580_1*)sub_00000001417D4D50((int)((long long)pArg1->nA08 * 80), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmRayInteraction,32>::PushBack");
        memcpy(pLocal1, (const void*)pArg1->pA00, (long long)pArg1->nA0C * 80);
        if ((void*)pArg1->pA00 != (void*)(&pArg1->n00))
            FreeMemory_140727C50(pArg1->pA00);
        pArg1->pA00 = pLocal1;
    }
    pArg1->pA00[pArg1->nA0C] = *pArg2;
    ++pArg1->nA0C;
}
