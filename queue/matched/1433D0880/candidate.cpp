// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D0880;
struct Object_1433D0880
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
};

// 0x00000001433D0880
bool sub_00000001433D0880(void* pArg1, Object_1433D0880* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= pArg2->n00 < 4 ? 1 : 0;
    nLocal1 &= pArg2->n14 <= 3 ? 1 : 0;
    nLocal1 &= pArg2->n15 > 4 && pArg2->p08 ? 0 : 1;
    nLocal1 &= (unsigned int)pArg2->n16 < 4 ? 1 : 0;
    return *(bool*)&nLocal1;
}
