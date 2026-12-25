// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453530F0;
struct Object_1453530F0_1;
struct Object_1453530F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1453530F0
{
    char _unk0x00[0x8];
    Object_1453530F0_1* p08;                // 0x08
};

extern Object_1453530F0 g_0000000149404300[];   // 0x0000000149404300
extern unsigned int g_0000000149404BD0;   // 0x0000000149404BD0
int sub_0000000145353330(void*, void*, void*);   // 0x0000000145353330
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001453530F0
int sub_00000001453530F0(void* pArg1, void* pArg2, int* pArg3)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = g_0000000149404BD0;
    unsigned int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = -1;
    if (!pArg1 || !pArg2 || strlen((const char*)pArg1) < 2 || strlen((const char*)pArg2) < 2)
        return 0;
    while (nLocal2 > nLocal1)
    {
        unsigned int nLocal6 = nLocal2 + nLocal1 >> 1;
        if (nLocal6 == nLocal3)
            break;
        int nLocal7 = strcmp((const char*)pArg1, (const char*)g_0000000149404300[(unsigned long long)nLocal6].p08->p08);
        if (nLocal7 < 0)
            nLocal2 = nLocal6;
        else if (nLocal7 > 0)
            nLocal1 = nLocal6;
        else
            return sub_0000000145353330(&g_0000000149404300[(unsigned long long)nLocal6], pArg2, pArg3);
        nLocal3 = nLocal6;
    }
    for (unsigned int nLocal8 = 0; nLocal8 < g_0000000149404BD0; ++nLocal8)
    {
        int nLocal9 = 0;
        nLocal4 = sub_0000000145353330(&g_0000000149404300[(unsigned long long)nLocal8], pArg2, &nLocal9);
        if (nLocal9 == 0)
            return nLocal4;
        else if (nLocal9 == -128)
            nLocal5 = nLocal4;
    }
    if (nLocal5 != -1)
    {
        *pArg3 = -128;
        return nLocal5;
    }
    *pArg3 = 1;
    return 0;
}
