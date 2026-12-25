// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442B07C0;
struct Object_1442B07C0_1;
struct Object_1442B07C0_2;
struct Object_1442BAB00;
struct Object_1442B07C0_2
{
    void* _unk0x00[18];
};
struct Object_1442B07C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
};
struct Object_1442B07C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xF0];
    int nFC;                                // 0xFC
    int n100;                               // 0x100
    int n104;                               // 0x104
    char _unk0x108[0x10];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x97];
    Object_1442BAB00* ap1B0[1];             // 0x1B0
    char _unk0x1B8[0xF8];
    void* p2B0;                             // 0x2B0
};

void sub_00000001442AFD50(void*, void*, void*);   // 0x00000001442AFD50
int sub_00000001442BAB00(Object_1442BAB00*, void*, void**, void**, void*);   // 0x00000001442BAB00

// 0x00000001442B07C0
void* sub_00000001442B07C0(Object_1442B07C0* pArg1, void** pArg2)
{
    void* pLocal1 = nullptr;
    if (!*pArg2 && pArg1->ap1B0[0])
    {
        void* pLocal2 = nullptr;
        void* pLocal3 = nullptr;
        Object_1442B07C0_1 tLocal4;
        memset(&tLocal4, 0, 28);
        if (pArg1->n08 & 0x10000)
        {
            tLocal4.n00 = pArg1->nFC;
            tLocal4.n04 = pArg1->n100;
            tLocal4.n08 = pArg1->n104;
        }
        Object_1442B07C0_2 tLocal5;
        if (!sub_00000001442BAB00(pArg1->ap1B0[0], &tLocal5, &pLocal2, &pLocal3, &tLocal4))
        {
            sub_00000001442AFD50(&pArg1->n118, &tLocal5, pArg1->p2B0);
            pLocal1 = &pArg1->n118;
            *pArg2 = pLocal1;
        }
    }
    return pLocal1;
}
