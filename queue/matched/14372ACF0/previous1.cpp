// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372ACF0;
struct Object_14372ACF0
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
};

// 0x000000014372ACF0
unsigned short sub_000000014372ACF0(Object_14372ACF0* pArg1)
{
    unsigned short nLocal1 = (unsigned short)(pArg1->n08 << 8 | pArg1->n08 >> 8);
    return nLocal1;
}
