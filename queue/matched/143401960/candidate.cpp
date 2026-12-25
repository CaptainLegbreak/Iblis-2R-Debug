// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401960;
struct Object_143401960
{
    char _unk0x00[0x14];
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    unsigned short n18;                     // 0x18
};

// 0x0000000143401960
int sub_0000000143401960(Object_143401960* pArg1, unsigned short nArg2)
{
    if (nArg2 < pArg1->n14 || nArg2 >= 0xFF01)
        return 1;
    else if (pArg1->n18 <= nArg2)
        return 2;
    else
        return 0;
}
