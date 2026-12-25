// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433CB940;
struct Object_1433CB940
{
    char _unk0x00[0x1B4];
    unsigned int n1B4;                      // 0x1B4
};

// 0x00000001433CB940
bool sub_00000001433CB940(Object_1433CB940* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= !(pArg1->n1B4 >> 6 & 1) && Byte(nArg2) == Byte(0) ? 0 : 1;
    nLocal1 &= !(pArg1->n1B4 >> 7 & 1) && Byte(nArg2) == Byte(1) ? 0 : 1;
    nLocal1 &= Byte(nArg2) < Byte(2) ? 1 : 0;
    return *(bool*)&nLocal1;
}
