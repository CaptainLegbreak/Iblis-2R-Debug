// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376DBA0;
struct Object_14376DBA0
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

// 0x000000014376DBA0
void sub_000000014376DBA0(Object_14376DBA0* pArg1)
{
    pArg1->p08 = nullptr;
    pArg1->p00 = (int*)(&pArg1->n18);
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0xF;
    pArg1->n10 |= (long long)0x8000000000000000;
    pArg1->p00[0] = 0;
}
