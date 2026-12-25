// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434560;
struct Object_143434560
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};

// 0x0000000143434560
bool sub_0000000143434560(Object_143434560* pArg1, unsigned short nArg2)
{
    return nArg2 >= pArg1->n18 ? true : false;
}
