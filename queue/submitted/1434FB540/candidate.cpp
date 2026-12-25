// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FB540;
struct Object_1434FB540
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

void* sub_00000001434FAA40(void*);   // 0x00000001434FAA40

// 0x00000001434FB540
void* sub_00000001434FB540(Object_1434FB540* pArg1)
{
    sub_00000001434FAA40(pArg1);
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    return pArg1;
}
