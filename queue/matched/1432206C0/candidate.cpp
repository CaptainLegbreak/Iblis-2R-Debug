// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1432206C0 Object_1432206C0;
struct Object_1432206C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x1E4];
    unsigned char* p208;                    // 0x208
    int n210;                               // 0x210
    char _unk0x214[0x4];
    unsigned char n218;                     // 0x218
};

// 0x00000001432206C0
void sub_00000001432206C0(Object_1432206C0* pArg1, int* pArg2)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->n218 - 175);
    if ((unsigned int)nLocal1 >= pArg1->n20 + 1 - pArg1->n1C)
    {
        pArg1->n18 = 130;
        return;
    }
    for (unsigned short nLocal2 = 1; nLocal2 <= nLocal1; ++nLocal2)
    {
        pArg2[nLocal2 - 1] = pArg1->p208[pArg1->n210 + nLocal2];
    }
}
