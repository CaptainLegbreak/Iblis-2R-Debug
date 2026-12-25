// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145020C70;
struct Object_145020C70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000144FCBBD0(void*, void*, void*);   // 0x0000000144FCBBD0
void* sub_0000000144FEF1D0(void*);   // 0x0000000144FEF1D0
void* sub_0000000144FEFA60(void*);   // 0x0000000144FEFA60
void* sub_0000000145023DD0(void*);   // 0x0000000145023DD0

// 0x0000000145020C70
void sub_0000000145020C70(Object_145020C70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145023DD0(&pArg1->n08);
    void* pLocal2 = sub_0000000144FEFA60(pArg3);
    void* pLocal3 = sub_0000000144FEF1D0(pArg2);
    sub_0000000144FCBBD0(pLocal1, pLocal3, pLocal2);
}
