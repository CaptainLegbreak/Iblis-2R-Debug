// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x00000001433D38C0
bool sub_00000001433D38C0(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    bool bLocal2 = Byte(nArg2) == Byte(2);
    bool bLocal3 = Byte(nArg2) == Byte(0);
    bool bLocal4 = Byte(nArg3) < Byte(136) && sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nArg3), 2));
    nLocal1 &= !bLocal3 && (!bLocal2 || !bLocal4) ? 0 : 1;
    return *(bool*)&nLocal1;
}
