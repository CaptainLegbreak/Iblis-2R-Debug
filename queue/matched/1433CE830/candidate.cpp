// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433CE830;
struct Object_1433CE830_1;
struct Object_1433CE830_1
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
    char _unk0x1AB[0x9];
    unsigned int n1B4;                      // 0x1B4
};
struct Object_1433CE830
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

int sub_00000001433D5000(int);   // 0x00000001433D5000

// 0x00000001433CE830
bool sub_00000001433CE830(Object_1433CE830_1* pArg1, Object_1433CE830* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 &= Byte(pArg2->n00) == Byte(0) && !(pArg1->n1B4 >> 5 & 1) ? 0 : 1;
    nLocal1 &= Byte(pArg1->n1AA) >= Byte(0) ? 1 : 0;
    nLocal1 &= sub_00000001433D5000(pArg2->n01) != 1 && Byte(pArg1->n1AA) < Byte(2) ? 0 : 1;
    return *(bool*)&nLocal1;
}
