// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434B0E20;
struct Object_1434B0E20
{
    int an00[1];                            // 0x00
    char _unk0x04[0x21FFC];
    int* p22000;                            // 0x22000
};

int sub_00000001434B0DC0(void*);   // 0x00000001434B0DC0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434B0E20
int sub_00000001434B0E20(Object_1434B0E20* pArg1, int nArg2)
{
    nArg2 >>= 5;
    int nLocal1 = pArg1->an00[nArg2];
    if (nLocal1 > 0)
        return nLocal1;
    int nLocal2 = sub_00000001434B0DC0(pArg1);
    if (nLocal2 < 0)
        return -1;
    pArg1->an00[nArg2] = nLocal2;
    sub_000000014533D970((void*)((long long)pArg1->p22000 - ((long long)nLocal1 << 2)), (void*)1);
    memcpy(&pArg1->p22000[nLocal2], (const void*)((long long)pArg1->p22000 - ((long long)nLocal1 << 2)), 128);
    return nLocal2;
}
