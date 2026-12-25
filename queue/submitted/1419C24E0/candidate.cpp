// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <string.h>

typedef struct Object_1419BFF20 Object_1419BFF20;
struct Object_1419BFF20
{
    char* p00;                              // 0x00
    char _unk0x08[0x8];
    char* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x30];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x37];
    char c88;                               // 0x88
    char _unk0x89[0x3];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};

extern char g_0000000146010CC0[];   // 0x0000000146010CC0
bool sub_00000001419BA1B0(void*);   // 0x00000001419BA1B0
bool sub_00000001419BFF20(Object_1419BFF20*);   // 0x00000001419BFF20

// 0x00000001419C24E0
void sub_00000001419C24E0(Object_1419BFF20* pArg1)
{
    if (pArg1->p00 == pArg1->p10)
    {
        pArg1->n8C = -1;
        pArg1->c88 = -1;
    }
    else
    {
        pArg1->c88 = *pArg1->p00;
        pArg1->n8C = strchr(g_0000000146010CC0, pArg1->c88) ? pArg1->c88 : 0;
    }
    char* pLocal1;
    switch (pArg1->c88)
    {
    case 92:
        if (sub_00000001419BFF20(pArg1))
        {
            char* pLocal2 = pArg1->p00;
            ++pLocal2;
            pArg1->c88 = *pLocal2;
            pArg1->n8C = pArg1->c88;
        }
        break;
    case 10:
        if (pArg1->n90 & 4 && pArg1->n1C == 0)
            pArg1->n8C = 124;
        break;
    case 40:
    case 41:
        if (!(pArg1->n90 & 8))
            pArg1->n8C = 0;
        break;
    case 123:
    case 125:
        if (!(pArg1->n90 & 0x10))
            pArg1->n8C = 0;
        break;
    case 42:
        if (pArg1->n90 & 0x4000000 && sub_00000001419BA1B0(&pArg1->n50))
            pArg1->n8C = 0;
        break;
    case 94:
        if (pArg1->n90 & 0x2000000 && !sub_00000001419BA1B0(&pArg1->n50))
            pArg1->n8C = 0;
        break;
    case 36:
        pLocal1 = pArg1->p00;
        if (pArg1->n90 & 0x2000000)
        {
            ++pLocal1;
            if (pLocal1 != pArg1->p10 && *pLocal1 != 10)
                pArg1->n8C = 0;
        }
        break;
    case 43:
    case 63:
        if (!(pArg1->n90 & 1))
            pArg1->n8C = 0;
        break;
    case 124:
        if (!(pArg1->n90 & 2))
            pArg1->n8C = 0;
    }
}
