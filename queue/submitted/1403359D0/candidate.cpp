// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403359D0;
struct Object_1403359D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned long long n10;                 // 0x10
};

void sub_0000000140336270(void*, void*);   // 0x0000000140336270

// 0x00000001403359D0
void sub_00000001403359D0(Object_1403359D0* pArg1)
{
    if (!(pArg1->n10 >> 63 & 1))
        sub_0000000140336270(pArg1, pArg1->p00);
}
