// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140903470;
struct Object_140903470
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

// 0x0000000140903470
void sub_0000000140903470(Object_140903470* pArg1)
{
    pArg1->p08 = &pArg1->p08;
    pArg1->n10 = (long long)(&pArg1->p08) | 1;
}
