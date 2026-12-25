// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433FE1B0;
struct Object_1433FE1B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
};

// 0x00000001433FE1B0
void* sub_00000001433FE1B0(Object_1433FE1B0* pArg1)
{
    pArg1->p00 = &pArg1->n0E;
    pArg1->n08 = 40;
    pArg1->n0C = 0;
    return pArg1;
}
