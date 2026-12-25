// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141531510;
struct Object_141531510_1;
struct Object_141531510_2;
struct Object_141531510_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141531510_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_141531510
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_141531510_1* p18;                // 0x18
};

void sub_00000001415113B0(void*, int);   // 0x00000001415113B0

// 0x0000000141531510
unsigned char sub_0000000141531510(Object_141531510_2** pArg1, int nArg2, Object_141531510_1* pArg3, Object_141531510* pArg4)
{
    pArg4->n00 = pArg3->n00;
    pArg4->f04 = pArg3->f04;
    pArg4->f08 = pArg3->f08;
    pArg4->n0C = pArg3->n0C;
    pArg4->n10 = pArg3->n10;
    pArg4->p18 = pArg3;
    void* pLocal1 = (*pArg1)->p08;
    sub_00000001415113B0(pLocal1, nArg2);
    return 1;
}
