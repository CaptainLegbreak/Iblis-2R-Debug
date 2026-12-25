// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A04E70;
struct Object_140A04E70_1;
struct Object_140A04E70_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A04E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140A04E70
void* sub_0000000140A04E70(Object_140A04E70* pArg1, Object_140A04E70_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg2->p08 = nullptr;
    return pArg1;
}
