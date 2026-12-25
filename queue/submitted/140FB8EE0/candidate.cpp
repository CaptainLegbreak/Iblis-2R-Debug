// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB8EE0;
struct Object_140FB8EE0
{
    char _unk0x00[0x122];
    unsigned short n122;                    // 0x122
};

// 0x0000000140FB8EE0
bool sub_0000000140FB8EE0(Object_140FB8EE0* pArg1, unsigned char nArg2)
{
    return pArg1->n122 & nArg2 ? true : false;
}
