// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1434172C0)(void*);
struct Object_1434172C0;
struct Object_1434172C0_1;
struct Object_1434172C0_1
{
    char _unk0x00[0x50];
    Fn_1434172C0 p50;                       // 0x50
};
struct Object_1434172C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x1C];
    Object_1434172C0_1* p38;                // 0x38
    void* p40;                              // 0x40
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434172C0
void* sub_00000001434172C0(Object_1434172C0* pArg1)
{
    if (!pArg1 || pArg1->n00 != 0x345AD82C || !(pArg1->n04 & 4))
        return pArg1;
    if (pArg1->p38->p50)
        pArg1->p38->p50(pArg1);
    pArg1->n04 &= -5;
    if (pArg1->n04 & 2)
    {
        sub_000000014533DB30(pArg1->p40);
        pArg1->p40 = nullptr;
        pArg1->n04 &= -3;
        pArg1->n18 = 0;
    }
    pArg1->p38 = nullptr;
    if (pArg1->n04 & 1)
    {
        pArg1->n00 = 0;
        sub_000000014533DB30(pArg1);
        pArg1 = nullptr;
    }
    return pArg1;
}
