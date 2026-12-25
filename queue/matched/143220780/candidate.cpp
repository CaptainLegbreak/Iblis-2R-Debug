// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143220780 Object_143220780;
struct Object_143220780
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x1EC];
    int n210;                               // 0x210
    char _unk0x214[0x4];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
};

short sub_000000014321D530(void*);   // 0x000000014321D530

// 0x0000000143220780
void sub_0000000143220780(Object_143220780* pArg1, int* pArg2)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->n218 - 183);
    if ((unsigned int)nLocal1 >= pArg1->n20 + 1 - pArg1->n1C)
    {
        pArg1->n18 = 130;
        return;
    }
    ++pArg1->n210;
    for (unsigned short nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        pArg2[(unsigned long long)(unsigned int)nLocal2] = sub_000000014321D530(pArg1);
    }
    pArg1->n220 = 0;
}
