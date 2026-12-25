// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FE170;
struct Object_1433FE170
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

// 0x00000001433FE170
void* sub_00000001433FE170(Object_1433FE170* pArg1)
{
    pArg1->p00 = &pArg1->n0D;
    pArg1->n08 = 40;
    pArg1->n0C = 0;
    return pArg1;
}
