// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143214100;
struct Object_143214100
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

extern char g_0000000149AAEA58[];   // 0x0000000149AAEA58

// 0x0000000143214100
int sub_0000000143214100(Object_143214100* pArg1, void* pArg2, int* pArg3)
{
    int nLocal1 = 0;
    Object_143214100* pLocal2 = pArg1;
    int nLocal3 = pLocal2->n78;
    if (!strcmp((const char*)pArg2, g_0000000149AAEA58))
    {
        int* pLocal4 = pArg3;
        *pLocal4 = nLocal3;
        return nLocal1;
    }
    do
    {
    } while (0);
    return 12;
}
