// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143226420;
struct Object_143226420_1;
struct Object_143226420_1
{
    char ac00[1];                           // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};
struct Object_143226420
{
    char _unk0x00[0x3F4];
    unsigned int n3F4;                      // 0x3F4
};

extern char g_0000000149AAEAA0[];   // 0x0000000149AAEAA0
int sub_00000001431FAAF0(void*, int, void*, int);   // 0x00000001431FAAF0
int sub_000000014320FDA0(void*, unsigned int, void*);   // 0x000000014320FDA0

// 0x0000000143226420
unsigned char sub_0000000143226420(Object_143226420* pArg1)
{
    unsigned char nLocal1 = 0;
    Object_143226420* pLocal2 = pArg1;
    unsigned int nLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (unsigned int nLocal5 = 0; nLocal5 < pLocal2->n3F4; ++nLocal5)
    {
        unsigned int nLocal6;
        sub_000000014320FDA0(pLocal2, nLocal5, &nLocal6);
        if (nLocal6 > 0)
        {
            ++nLocal4;
            if (nLocal4 > 1)
                break;
            nLocal3 = nLocal5;
        }
    }
    if (nLocal4 == 1)
    {
        if (nLocal3 == 0)
            nLocal1 = 1;
        else
        {
            Object_143226420_1 tLocal7;
            int nLocal8 = sub_00000001431FAAF0(pArg1, nLocal3, &tLocal7, 8);
            if (nLocal8 == 0 && tLocal7.ac00[0] == 46 && !strncmp((const char*)(&tLocal7), g_0000000149AAEAA0, 8))
                nLocal1 = 1;
        }
    }
    return nLocal1;
}
