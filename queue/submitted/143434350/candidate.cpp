// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434350;
struct Object_143434350
{
    char _unk0x00[0x16];
    unsigned short n16;                     // 0x16
};

// 0x0000000143434350
bool sub_0000000143434350(Object_143434350* pArg1, unsigned short nArg2)
{
    return nArg2 >= pArg1->n16 ? true : false;
}
