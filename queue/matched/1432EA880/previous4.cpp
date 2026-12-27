// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EA880;
struct Object_1432EA880
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

namespace pm_dx11 { int GetBindFlags(Object_1432EA880* desc); }

// 0x00000001432EA880
int pm_dx11::GetBindFlags(Object_1432EA880* desc)
{
    int bindFlags = 0;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n04, 1)))
        bindFlags |= 8;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n04, 2)))
        bindFlags |= 128;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n04, 4)))
        bindFlags |= sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(desc->n08), 32)) ? 64 : 32;
    return bindFlags;
}
