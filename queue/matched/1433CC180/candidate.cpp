// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1433CC180;
struct Object_1433CC180
{
    char _unk0x00[0x1AB];
    unsigned char n1AB;                     // 0x1AB
};

int sub_00000001432B17A0(int, int);   // 0x00000001432B17A0
bool sub_00000001433D7890(int);   // 0x00000001433D7890

// 0x00000001433CC180
bool sub_00000001433CC180(Object_1433CC180* pArg1, int nArg2)
{
    unsigned char nLocal1 = 1;
    bool bLocal2 = Byte(pArg1->n1AB) >= Byte(1);
    nLocal1 &= sub_00000001432B17A0(nArg2, 15) == nArg2 ? 1 : 0;
    nLocal1 &= !sub_00000001433D7890(sub_00000001432B17A0(nArg2, 4)) && !bLocal2 ? 0 : 1;
    nLocal1 &= !sub_00000001433D7890(sub_00000001432B17A0(nArg2, 8)) && !bLocal2 ? 0 : 1;
    return *(bool*)&nLocal1;
}
