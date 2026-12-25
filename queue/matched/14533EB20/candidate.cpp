// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14533EB20;
struct Object_14533EB20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern unsigned char g_00000001493D63C0[];   // 0x00000001493D63C0

// 0x000000014533EB20
void* sub_000000014533EB20(unsigned char* pArg1, unsigned char* pArg2, int nArg3)
{
    unsigned char* pLocal1 = pArg1;
    if (nArg3 == -1)
        nArg3 = (int)(&((Object_14533EB20*)strlen((const char*)pArg2))->n01);
    while (*pArg2 && nArg3 > 0)
    {
        *pArg1 = g_00000001493D63C0[(unsigned long long)(unsigned int)*pArg2];
        ++pArg1;
        ++pArg2;
        --nArg3;
    }
    while (nArg3 > 0)
    {
        *pArg1 = 0;
        ++pArg1;
        --nArg3;
    }
    return pLocal1;
}
