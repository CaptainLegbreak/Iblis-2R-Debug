// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434343D0;
struct Object_1434343D0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};

// 0x00000001434343D0
bool sub_00000001434343D0(Object_1434343D0* pArg1, unsigned short nArg2)
{
    return nArg2 == pArg1->n10 ? true : false;
}
