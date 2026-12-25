// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB5200;
struct Object_143EB5200
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

// 0x0000000143EB5200
void sub_0000000143EB5200(Object_143EB5200* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0x1D4C0;
    pArg1->n10 |= (long long)0x8000000000000000;
}
