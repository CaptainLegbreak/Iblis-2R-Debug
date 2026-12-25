// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140865DF0;
struct Object_140865DF0_1;
struct Object_140865DF0_1
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};
struct Object_140865DF0
{
    char _unk0x00[0x80];
    Object_140865DF0_1* p80;                // 0x80
};

// 0x0000000140865DF0
int sub_0000000140865DF0(Object_140865DF0* pArg1)
{
    if (pArg1->p80)
        return pArg1->p80->n148;
    return 0;
}
