// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A53C00;
struct Object_145A53C00
{
    char _unk0x00[0x80];
    unsigned char* p80;                     // 0x80
    unsigned char* p88;                     // 0x88
};

// 0x0000000145A53C00
unsigned char sub_0000000145A53C00(Object_145A53C00* pArg1)
{
    if (pArg1->p88 == pArg1->p80)
        return 0;
    unsigned char nLocal1 = *pArg1->p88;
    ++pArg1->p88;
    return nLocal1;
}
