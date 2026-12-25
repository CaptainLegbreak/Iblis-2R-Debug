// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D3400;
struct Object_1433D3400_1;
struct Object_1433D3400_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1433D3400
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x00000001433D3400
bool sub_00000001433D3400(void* pArg1, Object_1433D3400* pArg2, Object_1433D3400_1* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n0C == pArg3->n0C ? 1 : 0;
    return *(bool*)&nLocal1;
}
