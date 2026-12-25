// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14182D3F0;
struct Object_14182D3F0_1;
struct Object_14182D3F0_1
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
    char _unk0xB0[0x30];
};
struct Object_14182D3F0
{
    Object_14182D3F0_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50

// 0x000000014182D3F0
void sub_000000014182D3F0(Object_14182D3F0* pArg1, int nArg2)
{
    if (nArg2 == 0)
    {
        pArg1->p00 = nullptr;
        pArg1->n0C = 0;
        pArg1->n08 = 0;
        pArg1->n10 = 0;
        pArg1->n14 = -1;
        return;
    }
    pArg1->p00 = (Object_14182D3F0_1*)sub_00000001417D4D50((int)((long long)nArg2 * 224), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h", 127, (void*)"dmPool<struct dmJoint>::Create");
    memset(pArg1->p00, 0, (long long)nArg2 * 224);
    pArg1->n0C = nArg2;
    pArg1->n08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    for (int nLocal1 = 0; nLocal1 < pArg1->n0C - 1; ++nLocal1)
    {
        pArg1->p00[nLocal1].nAC = nLocal1 + 1;
    }
    pArg1->p00[pArg1->n0C - 1].nAC = -1;
}
