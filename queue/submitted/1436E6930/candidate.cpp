// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436E6930)(void*);
typedef void (*Fn_1436E6930_1)(void*);
struct Object_1436E6930;
struct Object_1436E6930
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern Fn_1436E6930 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_1436E6930_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436E6930 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_000000014B07C1EC[];   // 0x000000014B07C1EC
void sub_00000001436E6D90(void*, void*, void*);   // 0x00000001436E6D90
void sub_00000001436E8710(void*, void*, void*);   // 0x00000001436E8710

// 0x00000001436E6930
int sub_00000001436E6930(void* pArg1, void* pArg2, Object_1436E6930* pArg3)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    if (nLocal1 > 0x7FFFFFFFFFFFFFFF)
        return 27;
    void* pLocal2 = nLocal1 != 0 ? g_0000000149ADA070((void*)(nLocal1 << 1)) : g_0000000149ADA088(g_000000014B07C1EC);
    if (!pLocal2)
        return 27;
    sub_00000001436E6D90(pLocal2, pArg2, (void*)nLocal1);
    int nLocal3 = 0;
    if (nLocal3 != 0)
        return nLocal3;
    sub_00000001436E8710(pArg3, pLocal2, (void*)(nLocal1 << 1));
    memset(&pArg3->n10, 0, 5);
    gpfn_00000001418A86E8(pLocal2);
    return 0;
}
