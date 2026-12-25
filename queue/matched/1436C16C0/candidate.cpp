// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct Object_1436C16C0 Object_1436C16C0;
struct Object_1436C16C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};

extern int g_000000014B07C0D0[];   // 0x000000014B07C0D0
int sub_00000001436C0FE0(void*);   // 0x00000001436C0FE0
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760

// 0x00000001436C16C0
int sub_00000001436C16C0(Object_1436C16C0* pArg1, char* pArg2)
{
    char* pLocal1 = pArg2;
    int nLocal2 = 0;
    while (pLocal1 && *pLocal1 && nLocal2 < 45)
    {
        int nLocal3 = sub_0000000143AAF760(pLocal1, 0, 0);
        if (nLocal3 == 0)
            nLocal3 = sub_00000001436C0FE0(pLocal1);
        if (nLocal3 != 0)
        {
            g_000000014B07C0D0[nLocal2] = nLocal3;
            ++nLocal2;
        }
        else
            return 59;
        pLocal1 = (char*)strchr(pLocal1, 58);
        if (pLocal1)
            ++pLocal1;
    }
    pArg1->p30 = g_000000014B07C0D0;
    pArg1->n28 = nLocal2;
    return 0;
}
