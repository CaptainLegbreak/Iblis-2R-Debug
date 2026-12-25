// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403543D0;
struct Object_1403543D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

// 0x00000001403543D0
void* sub_00000001403543D0(Object_1403543D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = pArg2;
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg3;
    pArg1->p20 = nullptr;
    return pArg1;
}
