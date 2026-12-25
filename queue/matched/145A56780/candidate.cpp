// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A56780;
struct Object_145A56780
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000145A56780
void* sub_0000000145A56780(Object_145A56780* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg3;
    pArg1->p08 = pArg2;
    return pArg1;
}
