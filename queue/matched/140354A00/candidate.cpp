// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354A00;
struct Object_140354A00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

// 0x0000000140354A00
void* sub_0000000140354A00(Object_140354A00* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = pArg3;
    return pArg1;
}
