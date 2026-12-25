// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143214060;
struct Object_143214060
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};

extern char g_0000000149AAEA40[];   // 0x0000000149AAEA40

// 0x0000000143214060
int sub_0000000143214060(Object_143214060* pArg1, void* pArg2, int* pArg3, unsigned char nArg4)
{
    int nLocal1 = 0;
    Object_143214060* pLocal2 = pArg1;
    nArg4 = nArg4;
    if (!strcmp((const char*)pArg2, g_0000000149AAEA40))
    {
        int* pLocal3 = pArg3;
        int nLocal4 = *pLocal3;
        if (nLocal4 == 35 || nLocal4 == 40)
            pLocal2->n78 = nLocal4;
        else
            nLocal1 = 7;
        return nLocal1;
    }
    do
    {
    } while (0);
    return 12;
}
