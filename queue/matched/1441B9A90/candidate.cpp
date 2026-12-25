// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B9A90;
struct Object_1441B9A90_1;
struct Object_1441B9A90_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    Object_1441B9A90* p70;                  // 0x70
};
struct Object_1441B9A90
{
    void* p00;                              // 0x00
    Object_1441B9A90* p08;                  // 0x08
};

void* sub_0000000144153560(void*, void*, int);   // 0x0000000144153560
void sub_0000000144153600(void*, void*);   // 0x0000000144153600

// 0x00000001441B9A90
int sub_00000001441B9A90(void* pArg1, Object_1441B9A90_1* pArg2)
{
    int nLocal1 = 0;
    Object_1441B9A90* pLocal2 = pArg2->p70;
    while (pLocal2)
    {
        Object_1441B9A90* pLocal3 = pLocal2->p08;
        sub_0000000144153600(pArg1, pLocal2->p00);
        memset(pLocal2, 0, 16);
        sub_0000000144153600(pArg1, pLocal2);
        pLocal2 = pLocal3;
    }
    if (pArg2->n68 != 0)
    {
        pArg2->p58 = sub_0000000144153560(pArg1, pArg2->p58, pArg2->n68 + pArg2->n64);
        if (!pArg2->p58)
            nLocal1 = -139;
        pArg2->n64 += pArg2->n68;
        pArg2->n68 = 0;
    }
    pArg2->n60 = 0;
    pArg2->p70 = nullptr;
    return nLocal1;
}
