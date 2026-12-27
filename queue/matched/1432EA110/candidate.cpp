// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct pmTextureDesc;
struct pmTextureDesc
{
    char _unk0x00[0x4];
    int usage;                              // 0x04
    unsigned char format;                   // 0x08
    char _unk0x09[0x33];
    unsigned char allowsFormatConversion;   // 0x3C
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A0340[];   // 0x00000001481A0340
extern int g_00000001481A0560[];   // 0x00000001481A0560

namespace pm_dxgi { int GetTextureFormat(pmTextureDesc* desc); }

// 0x00000001432EA110
int pm_dxgi::GetTextureFormat(pmTextureDesc* desc)
{
    return !desc->allowsFormatConversion && (!sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(desc->format), 32)) || !sub_00000001430C3A80(sub_00000001430C3AB0(desc->usage, 1))) ? g_00000001481A0340[desc->format] : g_00000001481A0560[desc->format];
}
