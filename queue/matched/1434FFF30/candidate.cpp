// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FFF30;
struct Object_1434FFF30_1;
struct Object_1434FFF30_2;
struct Object_1434FFF30_2
{
    void* _unk0x00[2];
};
struct Object_1434FFF30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1434FFF30
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void sub_00000001409236F0(void*, void*);   // 0x00000001409236F0
void* sub_0000000140C2F790(void*);   // 0x0000000140C2F790
void* sub_0000000140C2F7D0(void*);   // 0x0000000140C2F7D0
void* sub_0000000142FC7A70(void*, void*, void*);   // 0x0000000142FC7A70

// 0x00000001434FFF30
void sub_00000001434FFF30(Object_1434FFF30* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n70;
    Object_1434FFF30_1* pLocal2 = (Object_1434FFF30_1*)sub_0000000140C2F790(pLocal1);
    for (Object_1434FFF30_1* pLocal3 = (Object_1434FFF30_1*)sub_0000000140C2F7D0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1434FFF30_1* pLocal4 = pLocal2;
        if (pLocal4->n00 != nArg2)
            continue;
        pLocal4->n04 = nArg3;
        return;
    }
    Object_1434FFF30_2 tLocal5;
    sub_00000001409236F0(&pArg1->n70, sub_0000000142FC7A70(&tLocal5, &nArg2, &nArg3));
}
