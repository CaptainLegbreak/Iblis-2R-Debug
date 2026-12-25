// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436187D0;
struct Object_1436187D0_1;
struct Object_1436187D0_2;
struct Object_14361AE20;
struct Object_14363CFA0;
struct Object_1436187D0_2
{
    char _unk0x00[0x78];
};
struct Object_1436187D0_1
{
    char _unk0x00[0x10];
};
struct Object_1436187D0
{
    char _unk0x00[0x1C8];
    Object_1436187D0_2 at1C8[1];            // 0x1C8
};
struct Object_14361AE20
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143619650(void*, int);   // 0x0000000143619650
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
int sub_000000014363CFA0(Object_14363CFA0*, void*, unsigned char, void*, int, void*, void*);   // 0x000000014363CFA0

// 0x00000001436187D0
int sub_00000001436187D0(Object_1436187D0* pArg1, Object_14361AE20* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    unsigned int nLocal1 = sub_000000014361AE20(pArg2, nArg3);
    int nLocal2 = sub_0000000143619650(pArg1, nLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    Object_1436187D0_1 tLocal3;
    memcpy(&tLocal3, (const void*)(&pArg2->n00), 9);
    Object_1436187D0_2* pLocal4 = &pArg1->at1C8[(unsigned long long)nLocal1];
    nLocal2 = sub_000000014363CFA0((Object_14363CFA0*)pLocal4, &tLocal3, nArg4, pArg5, nArg6, pArg7, pArg8);
    return nLocal2;
}
