// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143360F40;
namespace pm_dx12 { struct Device; }
struct Object_143360F40_2;
struct D3D12_FEATURE_DATA_FORMAT_SUPPORT;
struct Object_143360F40_4;
struct Object_143360F40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct D3D12_FEATURE_DATA_FORMAT_SUPPORT
{
    int Format;                             // 0x00
    int Support1;                           // 0x04
    char _unk0x08[0x4];
};
struct Object_143360F40_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13(int, void*, int);
};
namespace pm_dx12 {
struct Device
{
    char _unk0x00[0x68];
    Object_143360F40_2* p68;                // 0x68
};
}
struct Object_143360F40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern int g_00000001481A4510[];   // 0x00000001481A4510
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
void* sub_00000001433288A0(void*, int);   // 0x00000001433288A0
int sub_0000000143364990(unsigned char, unsigned char);   // 0x0000000143364990
int sub_00000001433866C0(int, int);   // 0x00000001433866C0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143360F40
int sub_0000000143360F40(pm_dx12::Device* pArg1, unsigned char format, unsigned char sampleCount)
{
    int formatCaps = 0;
    int dxgiFormat = g_00000001481A4510[(unsigned long long)(unsigned int)format];
    if (dxgiFormat == 0)
        return formatCaps;
    int formatTypeFlags = sub_00000001433C7FD0(format);
    int formatSupport1 = 0;
    int formatSupport2 = 0;
    Object_143360F40 tLocal6 = {};
    tLocal6.n00 = dxgiFormat;
    if (pArg1->p68->Slot13(3, &tLocal6, 12) >= 0)
    {
        formatSupport1 = tLocal6.n04;
        formatSupport2 = tLocal6.n08;
    }
    int viewFormatSupport1 = formatSupport1;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(formatTypeFlags, 32)))
    {
        D3D12_FEATURE_DATA_FORMAT_SUPPORT viewData = {};
        viewData.Format = sub_0000000143364990(format, 0);
        if (pArg1->p68->Slot13(3, &viewData, 12) >= 0)
            viewFormatSupport1 = viewData.Support1;
    }
    if (formatSupport1 & 2)
        sub_00000001433288A0(&formatCaps, 1);
    if (formatSupport1 & 2)
        sub_00000001433288A0(&formatCaps, 2);
    if (formatSupport1 & 0x10)
        sub_00000001433288A0(&formatCaps, 4);
    if (formatSupport1 & 0x20)
        sub_00000001433288A0(&formatCaps, 8);
    if (formatSupport1 & 0x40)
        sub_00000001433288A0(&formatCaps, 16);
    if (formatSupport1 & 0x80)
        sub_00000001433288A0(&formatCaps, 32);
    if (formatSupport1 & 0x80)
        sub_00000001433288A0(&formatCaps, 64);
    if (viewFormatSupport1 & 0x100)
        sub_00000001433288A0(&formatCaps, 128);
    if (formatSupport1 & 0x2000000)
        sub_00000001433288A0(&formatCaps, 256);
    if (formatSupport1 & 0x4000)
        sub_00000001433288A0(&formatCaps, 0x400);
    if (formatSupport1 & 0x10000)
        sub_00000001433288A0(&formatCaps, 0x800);
    sub_00000001433288A0(&formatCaps, 0x1000);
    sub_00000001433288A0(&formatCaps, 0x2000);
    if (formatSupport1 & 0x8000)
        sub_00000001433288A0(&formatCaps, 0x4000);
    if (viewFormatSupport1 & 0x40000)
        sub_00000001433288A0(&formatCaps, 0x10000);
    if (viewFormatSupport1 & 0x200)
        sub_00000001433288A0(&formatCaps, 0x20000);
    if (viewFormatSupport1 & 0x400)
        sub_00000001433288A0(&formatCaps, 0x40000);
    if (formatSupport2 & 0x80)
        sub_00000001433288A0(&formatCaps, 0x80000);
    int atomicOps = sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(sub_00000001433866C0(1, 2), 4), 8), 16), 32);
    if ((formatSupport2 & atomicOps) == atomicOps)
        sub_00000001433288A0(&formatCaps, 0x100000);
    if (Byte(sampleCount) != Byte(0))
    {
        Object_143360F40_4 tLocal10 = {};
        tLocal10.n00 = dxgiFormat;
        tLocal10.n04 = 1 << sampleCount;
        tLocal10.n08 = 0;
        tLocal10.n0C = 0;
        if (pArg1->p68->Slot13(4, &tLocal10, 16) >= 0 && tLocal10.n0C > 0)
            sub_00000001433288A0(&formatCaps, 0x8000);
    }
    return formatCaps;
}
