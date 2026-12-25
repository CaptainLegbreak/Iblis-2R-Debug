// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1432205E0 Object_1432205E0;
struct Object_1432205E0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
    char _unk0x38[0x1D0];
    unsigned char* p208;                    // 0x208
    int n210;                               // 0x210
    char _unk0x214[0xC];
    unsigned char n220;                     // 0x220
};

short sub_000000014321D530(void*);   // 0x000000014321D530

// 0x00000001432205E0
void sub_00000001432205E0(Object_1432205E0* pArg1, int* pArg2)
{
    unsigned short nLocal1 = (unsigned short)pArg1->p208[pArg1->n210 + 1];
    if ((unsigned int)nLocal1 >= pArg1->n20 + 1 - pArg1->n1C)
    {
        pArg1->n18 = 130;
        return;
    }
    pArg1->n210 += 2;
    for (unsigned short nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        pArg2[(unsigned long long)(unsigned int)nLocal2] = sub_000000014321D530(pArg1);
    }
    pArg1->n220 = 0;
    pArg1->n34 = nLocal1 + pArg1->n34;
}
