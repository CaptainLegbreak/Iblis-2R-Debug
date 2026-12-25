// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143419130;
struct Object_143419130_1;
struct Object_143419130_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};
struct Object_143419130
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    void* p40;                              // 0x40
};

char sub_0000000143417290(int);   // 0x0000000143417290
void* sub_0000000143418C30(void*, int, void*);   // 0x0000000143418C30
void sub_0000000143419050(void*, void*, void*);   // 0x0000000143419050
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x0000000143419130
void* sub_0000000143419130(Object_143419130_1* pArg1, Object_143419130* pArg2, int* pArg3)
{
    if (sub_0000000143417290(*pArg3))
        return nullptr;
    int nLocal1 = pArg2->n18;
    pArg1 = (Object_143419130_1*)sub_0000000143418C30(pArg1, nLocal1, pArg3);
    if (sub_0000000143417290(*pArg3))
        return pArg1;
    void* pLocal2 = pArg1->p40;
    int nLocal3 = pArg1->n04;
    int nLocal4 = pArg2->n0C;
    if (nLocal4 > pArg1->n0C)
        nLocal4 = pArg1->n0C;
    sub_000000014533D970(pArg2, (void*)1);
    memcpy(pArg1, (const void*)pArg2, nLocal4);
    pArg1->p40 = pLocal2;
    pArg1->n04 = nLocal3;
    if (nLocal1 > 0)
    {
        sub_000000014533D970(pArg2->p40, (void*)1);
        memcpy(pArg1->p40, pArg2->p40, nLocal1);
    }
    sub_0000000143419050(pArg1, &pArg1->n48, pArg2);
    sub_0000000143419050(pArg1, &pArg1->n50, pArg2);
    sub_0000000143419050(pArg1, &pArg1->n58, pArg2);
    sub_0000000143419050(pArg1, &pArg1->n60, pArg2);
    sub_0000000143419050(pArg1, &pArg1->n30, pArg2);
    pArg1->n08 &= -33;
    return pArg1;
}
