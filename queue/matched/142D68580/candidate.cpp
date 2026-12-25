// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D68580;
struct Object_142D68580_1;
struct Object_142D68580_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
};
struct Object_142D68580
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x5F];
};

bool sub_0000000142D689B0(void*, void*);   // 0x0000000142D689B0

// 0x0000000142D68580
unsigned char sub_0000000142D68580(Object_142D68580* pArg1, Object_142D68580_1* pArg2)
{
    if (pArg1->n00 != pArg2->n00)
        return 0;
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        if (sub_0000000142D689B0(&pArg1[(unsigned long long)nLocal1].n10, &pArg2[(unsigned long long)nLocal1].n10))
            return 0;
    }
    return 1;
}
