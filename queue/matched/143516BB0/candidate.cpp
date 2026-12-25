// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143516BB0;
struct Object_143516BB0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

// 0x0000000143516BB0
bool sub_0000000143516BB0(Object_143516BB0* pArg1, void** pArg2)
{
    *pArg2 = pArg1->p30;
    return true;
}
