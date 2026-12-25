// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D2DE0;
struct Object_1443D2DE0_1;
struct Object_1443D2DE0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1443D2DE0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

void sub_00000001443D2470(void*, void*);   // 0x00000001443D2470

// 0x00000001443D2DE0
void sub_00000001443D2DE0(Object_1443D2DE0* pArg1, Object_1443D2DE0_1* pArg2, void* pArg3)
{
    pArg1->n00 = (short)(pArg2->n00 * -1);
    pArg1->n02 = (short)(pArg2->n02 * -1);
    sub_00000001443D2470(pArg1, pArg3);
    sub_00000001443D2470(pArg2, pArg3);
}
