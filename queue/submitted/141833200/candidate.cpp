// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_141833200;
struct Object_141833200
{
    int* p00;                               // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3FF];
    int n408;                               // 0x408
    int n40C;                               // 0x40C
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141833200
void sub_0000000141833200(Object_141833200* pArg1, int* pArg2)
{
    if (pArg1->n408 == pArg1->n40C)
    {
        int* pLocal1 = pArg1->p00;
        int nLocal2 = (pArg1->n40C >> 1) + pArg1->n40C;
        int nLocal3 = 2;
        pArg1->n40C = *(int*)bcMax(&nLocal3, &nLocal2);
        pArg1->p00 = (int*)sub_00000001417D4D50((int)((long long)pArg1->n40C << 2), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\growable_stack.h", 40, (void*)"dmGrowableStack<int,256>::Push");
        memcpy(pArg1->p00, (const void*)pLocal1, (long long)pArg1->n408 << 2);
        if ((void*)pLocal1 != (void*)(&pArg1->n08))
            FreeMemory_140727C50(pLocal1);
    }
    pArg1->p00[pArg1->n408] = *pArg2;
    ++pArg1->n408;
}
