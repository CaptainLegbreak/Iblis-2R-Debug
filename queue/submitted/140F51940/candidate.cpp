// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51940;
struct Object_140F51940
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
};

// 0x0000000140F51940
unsigned char sub_0000000140F51940(Object_140F51940* pArg1)
{
    if ((pArg1->n122 & 4) != 0 && (pArg1->n122 & 8) != 0)
        return 1;
    return 0;
}
