// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C7600;
struct Object_1437C7600_1;
struct Object_1437C7600_1
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_1437C7600
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void sub_00000001437C9770(void*, void*);   // 0x00000001437C9770
void* sub_00000001437CB290(void*);   // 0x00000001437CB290

// 0x00000001437C7600
void* sub_00000001437C7600(Object_1437C7600* pArg1, Object_1437C7600_1* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = pArg2->p48;
    sub_00000001437C9770(pArg1, sub_00000001437CB290(pArg2));
    return pArg1;
}
