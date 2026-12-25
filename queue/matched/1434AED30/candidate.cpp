// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AED30;
struct Object_1434AED30_1;
struct Object_1434AED30_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1434AED30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

void sub_0000000143481890(void*, int);   // 0x0000000143481890

// 0x00000001434AED30
void sub_00000001434AED30(Object_1434AED30* pArg1, Object_1434AED30_1* pArg2)
{
    pArg1->p18 = pArg2->p00;
    void* pLocal1 = pArg1->p08;
    sub_0000000143481890(pLocal1, pArg2->n08);
    pArg1->n20 = pArg2->n0C;
}
