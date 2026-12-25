// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_14321F7A0 Object_14321F7A0;
struct Object_14321F7A0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1EC];
    unsigned char* p208;                    // 0x208
    int n210;                               // 0x210
    int n214;                               // 0x214
    unsigned char n218;                     // 0x218
    char _unk0x219[0x3];
    int n21C;                               // 0x21C
};

extern char g_00000001481767C0[];   // 0x00000001481767C0

// 0x000000014321F7A0
bool sub_000000014321F7A0(Object_14321F7A0* pArg1)
{
    pArg1->n210 += pArg1->n21C;
    if (pArg1->n210 < pArg1->n214)
    {
        pArg1->n218 = pArg1->p208[pArg1->n210];
        pArg1->n21C = g_00000001481767C0[(unsigned long long)(unsigned int)pArg1->n218];
        if (pArg1->n21C < 0)
        {
            if (pArg1->n210 + 1 >= pArg1->n214)
                goto Label7;
            pArg1->n21C = 2 - pArg1->n21C * pArg1->p208[pArg1->n210 + 1];
        }
        if (pArg1->n210 + pArg1->n21C <= pArg1->n214)
            return 0;
    }
Label7:
    pArg1->n18 = 131;
    return 1;
}
