// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143645670;
struct Object_143645670
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};

void sub_00000001436454F0(void*);   // 0x00000001436454F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143645670
void sub_0000000143645670(Object_143645670* pArg1, void** x)
{
    if (pArg1->p08 == pArg1->p10)
        sub_00000001436454F0(pArg1);
    *pArg1->p08 = *x;
    ++pArg1->p08;
}
