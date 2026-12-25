// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14533EBE0;
struct Object_14533EBE0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern char g_00000001493D64C0[];   // 0x00000001493D64C0

// 0x000000014533EBE0
void* sub_000000014533EBE0(char* pArg1, unsigned char* pArg2, int nArg3)
{
    char* pLocal1 = pArg1;
    if (nArg3 == -1)
        nArg3 = (int)(&((Object_14533EBE0*)strlen((const char*)pArg2))->n01);
    while (*pArg2 && nArg3 > 0)
    {
        char cLocal2 = g_00000001493D64C0[(unsigned long long)(unsigned int)*pArg2];
        ++pArg2;
        if (!cLocal2)
            cLocal2 = g_00000001493D64C0[63];
        *pArg1 = cLocal2;
        ++pArg1;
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
