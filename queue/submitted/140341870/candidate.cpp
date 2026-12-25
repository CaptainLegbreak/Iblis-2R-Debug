// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140341870;
struct Object_140341870
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    int n08;                                // 0x08
    char _unk0x0C[0x2FC];
    int n308;                               // 0x308
    char _unk0x30C[0x4];
    void* p310;                             // 0x310
};

// 0x0000000140341870
void* sub_0000000140341870(Object_140341870* pArg1, unsigned short nArg2)
{
    pArg1->n00 = nArg2;
    pArg1->n308 = 0;
    pArg1->p310 = &pArg1->n08;
    if (nArg2 >= 20)
        pArg1->n08 = 0;
    return pArg1;
}
