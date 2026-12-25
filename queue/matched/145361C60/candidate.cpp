// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145361C60;
struct Object_145361C60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
};

unsigned short sub_0000000145361A60(void*);   // 0x0000000145361A60

// 0x0000000145361C60
unsigned char sub_0000000145361C60(Object_145361C60* pArg1, long long nArg2, void* pArg3)
{
    if (pArg3 < (void*)5)
        return 0;
    long long nLocal1 = 0;
    memcpy(&pArg1->n00, (const void*)(nArg2 + nLocal1), 1);
    ++nLocal1;
    memcpy(&pArg1->n02, (const void*)(nArg2 + nLocal1), 2);
    nLocal1 += 2;
    pArg1->n02 = sub_0000000145361A60(&pArg1->n02);
    memcpy(&pArg1->n04, (const void*)(nArg2 + nLocal1), 2);
    nLocal1 += 2;
    pArg1->n04 = sub_0000000145361A60(&pArg1->n04);
    return 1;
}
