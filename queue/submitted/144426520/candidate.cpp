// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144426520;
struct Object_144426520_1;
struct Object_144426520_2;
struct Object_144426520_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144426520_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144426520
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000144457330(void*, void*, void*);   // 0x0000000144457330
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144426520
int sub_0000000144426520(Object_144426520_1* pArg1, Object_144426520_2* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_144426520 tLocal1;
    tLocal1.n00 = (short)(pArg1->n00 - pArg2->n00);
    tLocal1.n02 = (short)(pArg1->n02 - pArg2->n02);
    return sub_0000000144457330(&tLocal1, pArg3, pArg4) * nArg5 + 64 >> 7;
}
