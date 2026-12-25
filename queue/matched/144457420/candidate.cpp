// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144457420;
struct Object_144457420_1;
struct Object_144457420_2;
struct Object_144457420_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144457420_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_144457420
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int _unk0x04;
    void* _unk0x08[1];
};

int sub_0000000144457330(void*, void*, void*);   // 0x0000000144457330
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144457420
int sub_0000000144457420(Object_144457420_1* pArg1, Object_144457420_2* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg4)
    {
        Object_144457420 tLocal1;
        tLocal1.n00 = (short)(pArg1->n00 - pArg2->n00);
        tLocal1.n02 = (short)(pArg1->n02 - pArg2->n02);
        return (unsigned int)(sub_0000000144457330(&tLocal1, pArg3, pArg4) * nArg5 + 0x2000) >> 14;
    }
    return 0;
}
