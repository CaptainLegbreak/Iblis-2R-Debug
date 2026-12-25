// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429DB9D0;
struct Object_1429DB9D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
void sub_00000001429DAC40(void*, unsigned int, int, void*, int);   // 0x00000001429DAC40

// 0x00000001429DB9D0
int sub_00000001429DB9D0(Object_1429DB9D0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    void* pLocal1 = sub_000000014299C2E0((void*)72);
    int nLocal2 = nArg3 - nArg6;
    void* pLocal3 = sub_000000014299C2E0((void*)((long long)nLocal2 * 16));
    if (!pLocal1 || !pLocal3)
    {
        if (pLocal1)
            sub_000000014299C340(pLocal1);
        if (pLocal3)
            sub_000000014299C340(pLocal3);
        return 0;
    }
    pArg1->p00 = pArg7;
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    pArg1->p30 = pArg2;
    pArg1->p08 = pLocal1;
    pArg1->p38 = pLocal3;
    pArg1->n1C = nArg6;
    pArg1->n18 = nArg5 != 0 ? nArg5 : nArg3;
    pArg1->n24 = 1;
    pArg1->n28 = 1;
    pArg1->n20 = 0;
    sub_00000001429DAC40(pLocal1, nArg3 - nArg6, nArg4 - nArg6, pLocal3, nLocal2);
    if (pArg2)
        memset(pArg2, 0, nArg3 * nArg4);
    return 1;
}
