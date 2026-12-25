// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A26FE0;
struct Object_141A26FE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

// 0x0000000141A26FE0
void* sub_0000000141A26FE0(Object_141A26FE0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg4;
    pArg1->n10 = nArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = (void*)-1;
    pArg1->p28 = (void*)-1;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = -1;
    return pArg1;
}
