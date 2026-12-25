// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBD6D0;
struct Object_143DBD6D0
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0

// 0x0000000143DBD6D0
bool sub_0000000143DBD6D0(Object_143DBD6D0* pArg1)
{
    return sub_000000014033ABD0(&pArg1->n348, 1);
}
