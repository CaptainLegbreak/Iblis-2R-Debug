// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433D3460;
struct Object_1433D3460_1;
struct Object_1433D3460_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1433D3460
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

// 0x00000001433D3460
bool sub_00000001433D3460(void* pArg1, Object_1433D3460* pArg2, Object_1433D3460_1* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= Byte(pArg2->n00) == Byte(pArg3->n00) ? 1 : 0;
    nLocal1 &= pArg2->n14 == pArg3->n14 ? 1 : 0;
    nLocal1 &= pArg2->n18 == pArg3->n18 ? 1 : 0;
    nLocal1 &= pArg2->n1C == pArg3->n1C ? 1 : 0;
    nLocal1 &= pArg2->n20 == pArg3->n20 ? 1 : 0;
    nLocal1 &= pArg2->n24 == pArg3->n24 ? 1 : 0;
    return *(bool*)&nLocal1;
}
