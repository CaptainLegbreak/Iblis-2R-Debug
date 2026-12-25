// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143220500 Object_143220500;
struct Object_143220500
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
};

// 0x0000000143220500
void sub_0000000143220500(Object_143220500* pArg1, int* pArg2)
{
    unsigned short nLocal1 = (unsigned short)pArg1->p208[pArg1->n210 + 1];
    if ((unsigned int)nLocal1 >= pArg1->n20 + 1 - pArg1->n1C)
    {
        pArg1->n18 = 130;
        return;
    }
    for (unsigned short nLocal2 = 1; nLocal2 <= nLocal1; ++nLocal2)
    {
        pArg2[nLocal2 - 1] = pArg1->p208[pArg1->n210 + nLocal2 + 1];
    }
    pArg1->n34 = nLocal1 + pArg1->n34;
}
