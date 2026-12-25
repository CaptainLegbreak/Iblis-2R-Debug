// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C76C0;
struct Object_1437C76C0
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

// 0x00000001437C76C0
void* sub_00000001437C76C0(Object_1437C76C0* pArg1, void* pArg2, void* pArg3)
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
    pArg1->p48 = pArg2;
    sub_00000001437C9770(pArg1, sub_00000001437CB290(pArg3));
    return pArg1;
}
