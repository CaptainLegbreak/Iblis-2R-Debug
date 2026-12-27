// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct pmTextureViewDesc;
struct Object_1432F1FA0_2;
struct Object_1432F1FA0_3;
struct Object_1432F1FA0_4;
struct Object_1432F1FA0_5;
struct Object_1432F1FA0_6;
struct D3D11_UNORDERED_ACCESS_VIEW_DESC;
struct Object_1432F1FA0_8;
struct Object_1432F1FA0_9;
struct Object_1432F1FA0_10;
struct pmTextureViewDesc
{
    void* texture;                          // 0x00
    unsigned char type;                     // 0x08
    unsigned char format;                   // 0x09
    unsigned short _unk0x0A;
    int n0C;                                // 0x0C
    int _unk0x10;
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char _unk0x1C;
    unsigned char plane;                    // 0x1D
    unsigned short _unk0x1E;
    void* name;                             // 0x20
};
struct Object_1432F1FA0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1432F1FA0_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432F1FA0_4
{
    void* _unk0x00[3];
};
struct Object_1432F1FA0_5
{
    void* _unk0x00[2];
};
struct Object_1432F1FA0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct D3D11_UNORDERED_ACCESS_VIEW_DESC
{
    D3D11_UNORDERED_ACCESS_VIEW_DESC() = default; D3D11_UNORDERED_ACCESS_VIEW_DESC(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Texture1D;                          // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1432F1FA0_8
{
    void* p00;                              // 0x00
};
struct Object_1432F1FA0_9
{
    void* p00;                              // 0x00
};
struct Object_1432F1FA0_10
{
    void* p00;                              // 0x00
};
struct Interface_1432F1FA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432EA1B0(unsigned char, unsigned char);   // 0x00000001432EA1B0
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void sub_00000001432FA510(void*, void*);   // 0x00000001432FA510
void* sub_0000000143303480(void*);   // 0x0000000143303480
void sub_000000014331B520(void*, void*);   // 0x000000014331B520
void* sub_000000014331D680(void*, void*, void*);   // 0x000000014331D680
void sub_0000000143322390(void*);   // 0x0000000143322390
void sub_000000014332CFA0(void*);   // 0x000000014332CFA0
void sub_0000000143340BF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340BF0

namespace pm_dx11 { namespace Device { void* CreateRWTextureView(Object_1432F1FA0_3* pArg1, void* pArg2, void* desc_, Object_1432F1FA0_10* outRWTextureView); } }

// 0x00000001432F1FA0
void* pm_dx11::Device::CreateRWTextureView(Object_1432F1FA0_3* pArg1, void* pArg2, void* desc_, Object_1432F1FA0_10* outRWTextureView)
{
    pmTextureViewDesc desc;
    desc = *(pmTextureViewDesc*)desc_;
    Object_1432F1FA0_2* pLocal2 = (Object_1432F1FA0_2*)desc.texture;
    sub_00000001432FA510(&desc, pLocal2 ? &pLocal2->n18 : 0);
    Object_1432F1FA0_6* rwTextureView = (Object_1432F1FA0_6*)sub_0000000143303480(pArg1->p10);
    Object_1432F1FA0_5 tLocal5;
    Object_1432F1FA0_4 guard;
    sub_000000014331B520(&guard, sub_000000014331D680(&tLocal5, pArg1, &rwTextureView));
    rwTextureView->n20 = desc.format;
    void* resource = pLocal2 ? pLocal2->p10 : 0;
    D3D11_UNORDERED_ACCESS_VIEW_DESC uavDesc = {};
    uavDesc.Format = sub_00000001432EA1B0(desc.format, desc.plane);
    switch ((int)desc.type)
    {
    case 0:
        uavDesc.ViewDimension = 2;
        uavDesc.Texture1D = desc.n0C;
        break;
    case 1:
        uavDesc.ViewDimension = 3;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = desc.n18;
        break;
    case 2:
        uavDesc.ViewDimension = 4;
        uavDesc.Texture1D = desc.n0C;
        break;
    case 3:
    case 6:
    case 7:
        uavDesc.ViewDimension = 5;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = desc.n18;
        break;
    case 8:
        uavDesc.ViewDimension = 8;
        uavDesc.Texture1D = desc.n0C;
        uavDesc.n0C = desc.n14;
        uavDesc.n10 = -1;
        break;
    default:
    {
            void* pLocal9;
        void* pLocal8 = &pLocal9;
        int nLocal10 = desc.type;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWTextureView", ((Object_1432F1FA0_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Invalid texture type: %u", nLocal10);
        sub_0000000143322390(&guard);
        return pArg2;
    }
    }
    void* nativeView = 0;
    if (resource)
    {
        int hr = ((Interface_1432F1FA0*)pArg1->p58)->vf8(resource, &uavDesc, &nativeView);
        if (hr < 0)
        {
            void* pLocal13;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWTextureView", ((Object_1432F1FA0_9*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal13, hr))->p00, (void*)"CreateUnorderedAccessView Failed");
            sub_0000000143322390(&guard);
            return pArg2;
        }
    }
    sub_0000000143340BF0(&rwTextureView->n10, nativeView, desc.n0C, 1, desc.n14, desc.n18, 1, 1);
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)nativeView, desc.name);
    outRWTextureView->p00 = rwTextureView;
    sub_000000014332CFA0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322390(&guard);
    return pArg2;
}
