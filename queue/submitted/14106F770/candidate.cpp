// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106F770;
struct Object_14106F770
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00

// 0x000000014106F770
bool sub_000000014106F770(Object_14106F770* pArg1)
{
    return sub_000000014033AD00(&pArg1->n148);
}
