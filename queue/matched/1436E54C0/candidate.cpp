// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436E54C0;
struct Object_1436E54C0_1;
struct Object_1436E54C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x1];
    unsigned char n19;                      // 0x19
};
struct Object_1436E54C0
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* _unk0x18[1];
};

void* sub_00000001436E3AE0(void*, void*, void*);   // 0x00000001436E3AE0
int sub_00000001436E4820(void*, void*, unsigned char);   // 0x00000001436E4820

// 0x00000001436E54C0
int sub_00000001436E54C0(Object_1436E54C0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1436E54C0 tLocal1;
    pArg2 = sub_00000001436E3AE0(&tLocal1, pArg2, pArg3);
    if (!pArg2)
        return 0;
    pArg1->p00 = nullptr;
    pArg1->n19 = 0;
    pArg1->p10 = pArg3;
    pArg1->p08 = pArg3;
    if (pArg2 < pArg3 && !sub_00000001436E3AE0(pArg1, pArg2, pArg3))
        return 0;
    return sub_00000001436E4820(tLocal1.p08, tLocal1.p10, 1);
}
