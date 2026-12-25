// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DD6800;
struct Object_140DD6800
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};

// 0x0000000140DD6800
void sub_0000000140DD6800(Object_140DD6800* pArg1)
{
    *pArg1->p08 = *pArg1->p00;
}
