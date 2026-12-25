// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEB20;
struct Object_1434CEB20_1;
struct Object_1434CEB20_2;
struct Object_1434CEB20_3;
struct Object_1434CEB20_4;
struct Object_1434CEB20_4
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1434CEB20_3
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434CEB20_4* p10;                // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
};
struct Object_1434CEB20_2
{
    char _unk0x00[0x10];
    Object_1434CEB20_3* p10;                // 0x10
};
struct Object_1434CEB20_1
{
    char _unk0x00[0x40];
    Object_1434CEB20_2* p40;                // 0x40
};
struct Object_1434CEB20
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    void* p60;                              // 0x60
};

void* sub_0000000145343CA0(void*, void*);   // 0x0000000145343CA0

// 0x00000001434CEB20
void* sub_00000001434CEB20(Object_1434CEB20* pArg1, void* pArg2)
{
    Object_1434CEB20* pLocal1 = pArg1;
    Object_1434CEB20_1* pLocal2 = (Object_1434CEB20_1*)sub_0000000145343CA0(pArg1->p10, pArg2);
    if (!pLocal2)
        return nullptr;
    Object_1434CEB20_2* pLocal3 = pLocal2->p40;
    Object_1434CEB20_3* pLocal4 = pLocal3->p10;
    void* pLocal5;
    if (pLocal4->n00 == 0)
    {
        Object_1434CEB20_4* pLocal6 = pLocal4->p10;
        pLocal1->p60 = pLocal6->p20;
        pLocal5 = &pArg1->n20;
    }
    else
    {
        pLocal5 = &pLocal4->n30;
        pLocal1->p60 = nullptr;
    }
    return pLocal5;
}
