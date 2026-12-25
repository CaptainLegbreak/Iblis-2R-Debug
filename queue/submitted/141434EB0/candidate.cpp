// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141434EB0;
struct Object_141434EB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000141434EB0
void sub_0000000141434EB0(Object_141434EB0* pArg1)
{
    pArg1->p08 = &pArg1->p00;
    pArg1->p00 = &pArg1->p00;
}
