// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434022F0;
struct Object_1434022F0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    char _unk0x12[0x6];
    unsigned short n18;                     // 0x18
};

// 0x00000001434022F0
bool sub_00000001434022F0(Object_1434022F0* pArg1, unsigned short nArg2)
{
    return nArg2 >= pArg1->n10 && nArg2 != 0xFF00 && (pArg1->n18 > nArg2 || nArg2 > 0xFE00) ? false : true;
}
