// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140335A20;
struct Object_140335A20
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;                 // 0x10
};

void sub_00000001403362C0(void*, void*);   // 0x00000001403362C0

// 0x0000000140335A20
void sub_0000000140335A20(Object_140335A20* pArg1)
{
    if (!(pArg1->n10 >> 63 & 1))
    {
        sub_00000001403362C0(pArg1, pArg1->p00);
        pArg1->p00 = nullptr;
    }
}
