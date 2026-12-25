// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444574A0;
struct Object_1444574A0_1;
struct Object_1444574A0_2;
struct Object_1444574A0_3;
struct Object_1444574A0_3
{
    char _unk0x00[0x6488];
    unsigned char n6488;                    // 0x6488
    char _unk0x6489[0xF];
    unsigned char n6498;                    // 0x6498
};
struct Object_1444574A0_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1444574A0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1444574A0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000144457330(void*, void*, void*);   // 0x0000000144457330
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444574A0
int sub_00000001444574A0(Object_1444574A0_3* pArg1, Object_1444574A0_1* pArg2, Object_1444574A0_2* pArg3, int nArg4)
{
    Object_1444574A0 tLocal1;
    tLocal1.n00 = (short)(pArg2->n00 - pArg3->n00);
    tLocal1.n02 = (short)(pArg2->n02 - pArg3->n02);
    return (unsigned int)(sub_0000000144457330(&tLocal1, &pArg1->n6488, &pArg1->n6498) * nArg4 + 256) >> 9;
}
