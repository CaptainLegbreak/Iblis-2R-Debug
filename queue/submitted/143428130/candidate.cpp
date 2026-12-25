// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143428130;
struct Object_143428130
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

// 0x0000000143428130
void* sub_0000000143428130(Object_143428130* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p20;
    pArg1->p20 = pArg2;
    return pLocal1;
}
