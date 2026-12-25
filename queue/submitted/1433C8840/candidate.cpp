// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433C8840;
struct Object_1433C8840_1;
struct Object_1433C8840_1
{
    char _unk0x00;
};
struct Object_1433C8840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned int nB8;                       // 0xB8
};

bool sub_00000001433C89B0(void*, unsigned char, unsigned char);   // 0x00000001433C89B0

// 0x00000001433C8840
bool sub_00000001433C8840(Object_1433C8840* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    switch (Byte(pArg1->n00))
    {
    case Byte(2):
        if (pArg1->nB8 < 0xA100)
            return false;
        break;
    case Byte(1):
    case Byte(3):
    case Byte(5):
        break;
    default:
        return false;
    }
    Object_1433C8840_1 tLocal1 = {};
    unsigned char nLocal2;
    return Byte(nArg2) == Byte(nArg3) || sub_00000001433C89B0(&nLocal2, nArg3, nArg2) || sub_00000001433C89B0(&nLocal2, nArg2, nArg3);
}
