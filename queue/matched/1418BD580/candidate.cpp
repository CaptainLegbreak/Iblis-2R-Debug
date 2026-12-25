// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418BD580;
struct Object_1418BD580_1;
struct Object_1418BD580_1
{
    char _unk0x00[0x100];
};
struct Object_1418BD580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFFF];
    Object_1418BD580_1* p1000;              // 0x1000
    int n1008;                              // 0x1008
    int n100C;                              // 0x100C
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418BD580
void sub_00000001418BD580(Object_1418BD580* pArg1, Object_1418BD580_1* pArg2)
{
    if (pArg1->n100C == pArg1->n1008)
    {
        pArg1->n1008 <<= 1;
        Object_1418BD580_1* pLocal1 = (Object_1418BD580_1*)sub_00000001417D4D50((int)((long long)pArg1->n1008 * 256), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h", 166, (void*)"dmBuffer<struct dmManifold,16>::PushBack");
        memcpy(pLocal1, (const void*)pArg1->p1000, (long long)pArg1->n100C * 256);
        if ((void*)pArg1->p1000 != (void*)(&pArg1->n00))
            FreeMemory_140727C50(pArg1->p1000);
        pArg1->p1000 = pLocal1;
    }
    pArg1->p1000[pArg1->n100C] = *pArg2;
    ++pArg1->n100C;
}
