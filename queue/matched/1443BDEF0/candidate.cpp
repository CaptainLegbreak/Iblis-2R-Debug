// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BDEF0;
struct Object_1443BDEF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
};

// 0x00000001443BDEF0
void sub_00000001443BDEF0(Object_1443BDEF0* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 <= 63; ++nLocal1)
    {
        int nLocal2 = nLocal1 >> (nArg2 > 0 ? 1 : 0) + (nArg2 > 4 ? 1 : 0);
        if (nArg2 > 0 && nLocal2 > 9 - nArg2)
            nLocal2 = 9 - nArg2;
        if (nLocal2 < 1)
            nLocal2 = 1;
        memset(&pArg1[nLocal1].n10, nLocal2, 16);
        memset(&pArg1[nLocal1], nLocal2 + nLocal1 * 2 + 4, 16);
    }
}
