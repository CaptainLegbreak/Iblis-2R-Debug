// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141537E40;
struct Object_141537E40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

// 0x0000000141537E40
void sub_0000000141537E40(Object_141537E40* pArg1)
{
    pArg1->p00 = &pArg1->n20;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 1;
    pArg1->n10 |= (long long)0x8000000000000000;
}
