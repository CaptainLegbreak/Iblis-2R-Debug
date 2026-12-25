// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413CBCC0;
struct Object_1413CBCC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

// 0x00000001413CBCC0
void sub_00000001413CBCC0(Object_1413CBCC0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0xB;
    pArg1->n10 |= (long long)0x8000000000000000;
}
