// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432438C0;
struct Object_1432438C0
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    int n1C;                                // 0x1C
    unsigned short* p20;                    // 0x20
};

// 0x00000001432438C0
int sub_00000001432438C0(Object_1432438C0* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 >= pArg1->n18 && nArg2 < pArg1->n18 + pArg1->n1C)
        nLocal1 = pArg1->p20[(unsigned long long)nArg2];
    return nLocal1;
}
