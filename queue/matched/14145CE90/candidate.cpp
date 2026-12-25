// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145CE90;
struct Object_14145CE90
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

// 0x000000014145CE90
void sub_000000014145CE90(Object_14145CE90* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0xC8;
    pArg1->n10 |= (long long)0x8000000000000000;
}
