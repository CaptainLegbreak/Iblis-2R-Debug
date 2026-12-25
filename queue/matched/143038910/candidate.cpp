// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143038910;
struct Object_143038910
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

bool sub_00000001430333C0(void*, void*, unsigned char);   // 0x00000001430333C0

// 0x0000000143038910
bool sub_0000000143038910(Object_143038910* pArg1, void* pArg2, unsigned char nArg3)
{
    return sub_00000001430333C0(&pArg1->n1C, pArg2, nArg3);
}
