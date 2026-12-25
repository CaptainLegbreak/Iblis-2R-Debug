// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A22320;
struct Object_141A22320
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    int n40;                                // 0x40
};

// 0x0000000141A22320
void* sub_0000000141A22320(Object_141A22320* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->p38 = nullptr;
    pArg1->n40 = 0;
    return pArg1;
}
