// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CDA70;
struct Object_1418CDA70_1;
struct Object_1418CDA70_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1418CDA70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x00000001418CDA70
void* sub_00000001418CDA70(Object_1418CDA70* pArg1, Object_1418CDA70_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg2->p00 = nullptr;
    pArg2->p08 = nullptr;
    pArg2->p10 = nullptr;
    return pArg1;
}
