// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D6AF0;
struct Object_1418D6AF0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};

// 0x00000001418D6AF0
void sub_00000001418D6AF0(Object_1418D6AF0* pArg1, void* pArg2)
{
    pArg1->p00 = &pArg1->p08[(long long)pArg2];
}
