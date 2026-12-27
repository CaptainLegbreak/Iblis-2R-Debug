// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C2850;
struct D3D12_SAMPLER_DESC;
struct Object_1433C2850_2;
struct Object_1433C2850_3;
struct Object_1433C2850_4;
struct Object_1433C2850
{
    unsigned char minFilter;                // 0x00
    unsigned char magFilter;                // 0x01
    unsigned char mipFilter;                // 0x02
    unsigned char filterOp;                 // 0x03
    unsigned char addressU;                 // 0x04
    unsigned char addressV;                 // 0x05
    unsigned char addressW;                 // 0x06
    char _unk0x07[0x1];
    unsigned int maxAnisotropy;             // 0x08
    unsigned char comparisonFunc;           // 0x0C
    unsigned char borderColor;              // 0x0D
    char _unk0x0E[0x2];
    float minLOD;                           // 0x10
    float maxLOD;                           // 0x14
    float lodBias;                          // 0x18
};
struct D3D12_SAMPLER_DESC
{
    int Filter;                             // 0x00
    int AddressU;                           // 0x04
    int AddressV;                           // 0x08
    int AddressW;                           // 0x0C
    float MipLODBias;                       // 0x10
    unsigned int MaxAnisotropy;             // 0x14
    int ComparisonFunc;                     // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0xF];
    float MinLOD;                           // 0x2C
    float MaxLOD;                           // 0x30
    char _unk0x34[0x4];
};
struct Object_1433C2850_2
{
    long long _unk0x00[2];
};
struct Object_1433C2850_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1433C2850_4
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Interface_1433C2850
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
    virtual void vf22(void*, void*);
};

extern char g_00000001481AD068[];   // 0x00000001481AD068
extern char g_00000001481AD080[];   // 0x00000001481AD080
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0

extern int g_00000001481AD020[];   // 0x00000001481AD020
extern int g_00000001481AD028[];   // 0x00000001481AD028
extern Object_1433C2850_2 g_00000001481AD038[];   // 0x00000001481AD038

// 0x00000001433C2850
void sub_00000001433C2850(Object_1433C2850_4* pArg1, Object_1433C2850_3* pArg2, Object_1433C2850* desc)
{
    int nLocal1 = g_00000001481AD020[desc->minFilter];
    int mag = g_00000001481AD020[desc->magFilter];
    int mip = g_00000001481AD020[desc->mipFilter];
    int reduction = g_00000001481AD028[desc->filterOp];
    int filter = desc->maxAnisotropy > 1 ? (reduction & 3) << 7 | 21 | 64 : (nLocal1 & 3) << 4 | (mag & 3) << 2 | mip & 3 | (reduction & 3) << 7;
    D3D12_SAMPLER_DESC d3dDesc;
    d3dDesc.Filter = filter;
    d3dDesc.AddressU = ((int*)g_00000001481AD068)[desc->addressU];
    d3dDesc.AddressV = ((int*)g_00000001481AD068)[desc->addressV];
    d3dDesc.AddressW = ((int*)g_00000001481AD068)[desc->addressW];
    d3dDesc.MipLODBias = desc->lodBias;
    d3dDesc.MaxAnisotropy = desc->maxAnisotropy;
    d3dDesc.ComparisonFunc = ((int*)g_00000001481AD080)[desc->comparisonFunc];
    sub_000000014331B0A0(&d3dDesc.n1C, g_00000001481AD038 + (desc->borderColor), (void*)4);
    d3dDesc.MinLOD = desc->minLOD;
    d3dDesc.MaxLOD = desc->maxLOD;
    void* pLocal7 = pArg2->p10;
    ((Interface_1433C2850*)pArg1->p68)->vf22(&d3dDesc, pLocal7);
}
