// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401810;
struct Object_143401810
{
    char _unk0x00[0x14];
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
};

bool sub_0000000143401890(void*, unsigned short);   // 0x0000000143401890

// 0x0000000143401810
unsigned char sub_0000000143401810(Object_143401810* pArg1, unsigned short nArg2)
{
    if (nArg2 >= 0xFE00)
        return (unsigned char)nArg2;
    if (nArg2 < pArg1->n14 || pArg1->n16 <= nArg2)
        return 0;
    return sub_0000000143401890(pArg1, nArg2);
}
