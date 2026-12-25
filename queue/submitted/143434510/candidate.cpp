// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434510;
struct Object_143434510
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};

// 0x0000000143434510
bool sub_0000000143434510(Object_143434510* pArg1, unsigned short nArg2)
{
    return pArg1->n18 <= nArg2 && nArg2 <= 0xFF00 ? true : false;
}
