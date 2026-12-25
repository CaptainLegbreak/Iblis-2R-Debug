// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1410249B0;
struct Object_142CC32F0;
struct Object_142E74BD0;
struct Object_142E74BD0
{
    char _unk0x00[0x2F];
    unsigned char n2F;                      // 0x2F
};
struct Object_1410249B0
{
    unsigned char n00;                      // 0x00
};
struct Object_142CC32F0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142CC32F0(Object_142CC32F0*);   // 0x0000000142CC32F0

// 0x0000000142E74BD0
bool sub_0000000142E74BD0()
{
    unsigned char nLocal1 = 2;
    unsigned char nLocal2 = ((Object_142E74BD0*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->n2F;
    if (Byte(nLocal2) != Byte(0))
    {
        switch (Byte(nLocal2))
        {
        case Byte(4):
            nLocal1 = 3;
            break;
        case Byte(3):
            nLocal1 = 2;
            break;
        case Byte(2):
            nLocal1 = 1;
            break;
        case Byte(1):
        default:
            nLocal1 = 0;
        }
        return *(bool*)&nLocal1;
    }
    bool bLocal3 = sub_0000000142CC32F0((Object_142CC32F0*)sub_0000000142B78350());
    switch (Byte(bLocal3))
    {
    case Byte(4):
        nLocal1 = 3;
        break;
    case Byte(3):
        nLocal1 = 2;
        break;
    case Byte(2):
        nLocal1 = 1;
        break;
    case Byte(1):
    default:
        nLocal1 = 0;
    }
    return *(bool*)&nLocal1;
}
