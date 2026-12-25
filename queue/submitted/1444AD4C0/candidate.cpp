// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444AD4C0;
struct Object_1444AD4C0_1;
struct Object_1444AD4C0_1
{
    char c00;                               // 0x00
    char c01;                               // 0x01
};
struct Object_1444AD4C0
{
    char _unk0x00[0x248];
    long long n248;                         // 0x248
    unsigned char an250[1];                 // 0x250
};

extern unsigned char g_0000000148A32900[];   // 0x0000000148A32900
extern Object_1444AD4C0_1 g_0000000148A32AF0[];   // 0x0000000148A32AF0

// 0x00000001444AD4C0
void* sub_00000001444AD4C0(Object_1444AD4C0* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    long long nLocal1 = (long long)nArg3 + pArg1->n248;
    void* pLocal2 = &pArg1->an250[nArg2 & 7];
    int nLocal3 = g_0000000148A32900[(unsigned long long)(unsigned int)nArg5];
    memset((void*)nLocal1, g_0000000148A32AF0[(unsigned long long)(unsigned int)nArg4].c00, nLocal3);
    return memset(pLocal2, g_0000000148A32AF0[(unsigned long long)(unsigned int)nArg4].c01, nLocal3);
}
