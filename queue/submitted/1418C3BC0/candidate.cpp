// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1418C3BC0;
struct Object_1418C3BC0_1;
struct Object_1418C3BC0_2;
struct Object_1418C3BC0_2
{
    Object_1418C3BC0_1* p00;                // 0x00
};
struct Object_1418C3BC0_1
{
    Object_1418C3BC0_1* p00;                // 0x00
};
struct Object_1418C3BC0
{
    void** p00;                             // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1418C3BC0_1* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x00000001418C3BC0
void* sub_00000001418C3BC0(Object_1418C3BC0* pArg1)
{
    if (!pArg1->p10)
    {
        if (pArg1->n08 == pArg1->n0C)
        {
            int nLocal1 = (pArg1->n0C >> 1) + pArg1->n0C;
            int nLocal2 = 8;
            int nLocal3 = *(int*)bcMax(&nLocal2, &nLocal1);
            void** pLocal4 = (void**)sub_00000001417D4D50((int)((long long)nLocal3 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\chained_allocator.cpp", 63, (void*)"dmChainedAllocator::Allocate");
            memcpy(pLocal4, (const void*)pArg1->p00, (long long)pArg1->n0C << 3);
            FreeMemory_140727C50(pArg1->p00);
            pArg1->p00 = pLocal4;
            pArg1->n0C = nLocal3;
        }
        Object_1418C3BC0_2* pLocal5 = (Object_1418C3BC0_2*)(&pArg1->p00[pArg1->n08]);
        ++pArg1->n08;
        pLocal5->p00 = (Object_1418C3BC0_1*)sub_00000001417D4D50(pArg1->n1C * pArg1->n18, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\chained_allocator.cpp", 73, (void*)"dmChainedAllocator::Allocate");
        for (int nLocal6 = 0; nLocal6 < pArg1->n1C - 1; ++nLocal6)
        {
            long long* pLocal7 = (long long*)((long long)(pArg1->n18 * nLocal6) + (long long)pLocal5->p00);
            long long nLocal8 = (long long)(pArg1->n18 * (nLocal6 + 1)) + (long long)pLocal5->p00;
            *pLocal7 = nLocal8;
        }
        void** pLocal9 = (void**)((long long)(pArg1->n18 * (pArg1->n1C - 1)) + (long long)pLocal5->p00);
        *pLocal9 = nullptr;
        pArg1->p10 = pLocal5->p00;
    }
    Object_1418C3BC0_1* pLocal10 = pArg1->p10;
    pArg1->p10 = pArg1->p10->p00;
    return pLocal10;
}
