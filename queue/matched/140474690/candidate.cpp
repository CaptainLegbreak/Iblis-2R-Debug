// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140474690;
struct Object_140474690_1;
struct Object_140474690_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_140474690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

// 0x0000000140474690
void* sub_0000000140474690(Object_140474690* pArg1, Object_140474690_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    pArg2->p10 = nullptr;
    pArg2->p18 = nullptr;
    pArg2->p20 = nullptr;
    pArg2->p28 = nullptr;
    return pArg1;
}
