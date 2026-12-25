// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2FFE0;
struct Object_142A2FFE0_1;
struct Object_142A2FFE0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_142A2FFE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x0000000142A2FFE0
void* sub_0000000142A2FFE0(Object_142A2FFE0* pArg1, Object_142A2FFE0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = nullptr;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
