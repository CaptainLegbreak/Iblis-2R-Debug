// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145803B60;
struct Object_145803B60_1;
struct Object_145803B60_1
{
    char _unk0x00[0x8];
};
struct Object_145803B60
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    Object_145803B60_1 t20;                 // 0x20
};

void sub_0000000145803BE0(void*, void*);   // 0x0000000145803BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145803B60
void sub_0000000145803B60(Object_145803B60* pArg1, Object_145803B60_1* pArg2)
{
    if (pArg1->n14)
    {
        ++pArg1->n18;
        pArg1->t20 = *pArg2;
        return;
    }
    sub_0000000145803BE0(pArg1, pArg2);
}
