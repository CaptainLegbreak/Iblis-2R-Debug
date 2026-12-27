// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1432F4B30;
struct D3D11_FEATURE_DATA_FORMAT_SUPPORT2;
struct Object_1432F4B30
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    char _unk0x60[0x218];
    int n278;                               // 0x278
};
struct D3D11_FEATURE_DATA_FORMAT_SUPPORT2
{
    int InFormat;                           // 0x00
    int OutFormatSupport2;                  // 0x04
};
struct Interface_1432F4B30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(int, void*);
    virtual int vf30(int, int, void*);
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(int, void*, int);
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001432EA1B0(unsigned char, unsigned char);   // 0x00000001432EA1B0
void* sub_00000001433288A0(void*, int);   // 0x00000001433288A0
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432F4B30
int sub_00000001432F4B30(Object_1432F4B30* pArg1, unsigned char format, E8 sampleCount)
{
    int formatCaps = 0;
    int dxgiFormat = g_00000001481A0340[(unsigned int)format];
    if (!dxgiFormat)
    {
        return formatCaps;
    }
    int formatTypeFlags = sub_00000001433C7FD0(format);
    int formatSupport1 = 0;
    int nLocal5 = 0;
    ((Interface_1432F4B30*)pArg1->p58)->vf29(dxgiFormat, &formatSupport1);
    D3D11_FEATURE_DATA_FORMAT_SUPPORT2 data = {};
    data.InFormat = dxgiFormat;
    if (((Interface_1432F4B30*)pArg1->p58)->vf33(3, &data, 8) >= 0)
    {
        nLocal5 = data.OutFormatSupport2;
    }
    int viewFormatSupport1 = formatSupport1;
    if (sub_00000001432B1720(pmGetFormatTypeFlags(formatTypeFlags, 32)))
    {
        int viewFormat = sub_00000001432EA1B0(format, 0);
        ((Interface_1432F4B30*)pArg1->p58)->vf29(viewFormat, &viewFormatSupport1);
    }
    if (formatSupport1 & 4)
    {
        sub_00000001433288A0(&formatCaps, 1);
    }
    if (formatSupport1 & 2)
    {
        sub_00000001433288A0(&formatCaps, 2);
    }
    if (formatSupport1 & 16)
    {
        sub_00000001433288A0(&formatCaps, 4);
    }
    if (formatSupport1 & 32)
    {
        sub_00000001433288A0(&formatCaps, 8);
    }
    if (formatSupport1 & 64)
    {
        sub_00000001433288A0(&formatCaps, 16);
    }
    if (formatSupport1 & 128)
    {
        sub_00000001433288A0(&formatCaps, 32);
    }
    if (formatSupport1 & 128 && pArg1->n278 >= 0xA100)
    {
        sub_00000001433288A0(&formatCaps, 64);
    }
    if (viewFormatSupport1 & 256)
    {
        sub_00000001433288A0(&formatCaps, 128);
    }
    if (formatSupport1 & 0x2000000)
    {
        sub_00000001433288A0(&formatCaps, 256);
    }
    if (formatSupport1 & 0x4000)
    {
        sub_00000001433288A0(&formatCaps, 0x400);
    }
    if (formatSupport1 & 0x10000)
    {
        sub_00000001433288A0(&formatCaps, 0x800);
    }
    sub_00000001433288A0(&formatCaps, 0x1000);
    sub_00000001433288A0(&formatCaps, 0x2000);
    if (formatSupport1 & 0x8000)
    {
        sub_00000001433288A0(&formatCaps, 0x4000);
    }
    if (viewFormatSupport1 & 0x40000)
    {
        sub_00000001433288A0(&formatCaps, 0x10000);
    }
    if (viewFormatSupport1 & 512)
    {
        sub_00000001433288A0(&formatCaps, 0x20000);
    }
    if (viewFormatSupport1 & 0x400)
    {
        sub_00000001433288A0(&formatCaps, 0x40000);
    }
    if (nLocal5 & 128)
    {
        sub_00000001433288A0(&formatCaps, 0x80000);
    }
    int atomicOps = 63;
    if ((nLocal5 & atomicOps) == atomicOps)
    {
        sub_00000001433288A0(&formatCaps, 0x100000);
    }
    if (sampleCount != E8())
    {
        unsigned int numQualityLevels = 0;
        if (((Interface_1432F4B30*)pArg1->p58)->vf30(dxgiFormat, 1 << (int)sampleCount, &numQualityLevels) >= 0 && numQualityLevels > 0)
        {
            sub_00000001433288A0(&formatCaps, 0x8000);
        }
    }
    return formatCaps;
}
