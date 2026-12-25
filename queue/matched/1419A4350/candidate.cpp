// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A4350;
struct Object_1419A4350_1;
struct Object_1419A4350_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
};
struct Object_1419A4350
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    void* p118;                             // 0x118
    void* p120;                             // 0x120
};

void* MoveFrom(void*, void*);   // 0x00000001403FCBD0

// 0x00000001419A4350
void* sub_00000001419A4350(Object_1419A4350* pArg1, Object_1419A4350_1* pArg2)
{
    MoveFrom(&pArg1->n00, &pArg2->n00);
    pArg1->p118 = pArg2->p118;
    pArg1->p120 = pArg2->p120;
    return pArg1;
}
