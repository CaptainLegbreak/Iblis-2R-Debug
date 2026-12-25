// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F1F210;
struct Object_143F1F210
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
};

bool sub_0000000143F1EE60(int);   // 0x0000000143F1EE60

// 0x0000000143F1F210
bool sub_0000000143F1F210(Object_143F1F210* pArg1)
{
    return sub_0000000143F1EE60(pArg1->nB88);
}
