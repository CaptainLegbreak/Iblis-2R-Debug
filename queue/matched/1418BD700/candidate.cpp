// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418BD700;
struct Object_1418BD700_1;
struct Object_1418BD700_1
{
    char _unk0x00[0x30];
};
struct Object_1418BD700
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBFF];
    Object_1418BD700_1* pC00;               // 0xC00
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418BD700
void sub_00000001418BD700(Object_1418BD700* pArg1, Object_1418BD700_1* pArg2)
{
    if (pArg1->nC0C == pArg1->nC08)
    {
        pArg1->nC08 <<= 1;
        Object_1418BD700_1* pLocal1 = (Object_1418BD700_1*)sub_00000001417D4D50((int)((long long)pArg1->nC08 * 48), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmManifoldPoint,64>::PushBack");
        memcpy(pLocal1, (const void*)pArg1->pC00, (long long)pArg1->nC0C * 48);
        if ((void*)pArg1->pC00 != (void*)(&pArg1->n00))
            FreeMemory_140727C50(pArg1->pC00);
        pArg1->pC00 = pLocal1;
    }
    pArg1->pC00[pArg1->nC0C] = *pArg2;
    ++pArg1->nC0C;
}
