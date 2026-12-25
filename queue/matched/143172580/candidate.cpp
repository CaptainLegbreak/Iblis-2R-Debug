// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143172580;
struct Object_143172580
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

// 0x0000000143172580
unsigned char sub_0000000143172580(Object_143172580* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg1->n08;
    ++pArg1->n08;
    if (nLocal1 > 600)
        return 0;
    return 1;
}
