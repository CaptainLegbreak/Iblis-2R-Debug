// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432E99D0;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_143303580;
struct Object_1433404A0;
struct pmTextureViewDesc;
struct Object_1432F0920_2;
struct Object_1432F0920_3;
struct Object_1432F0920_4;
struct Object_1432F0920_5;
struct Object_1432F0920_6;
struct D3D11_DEPTH_STENCIL_VIEW_DESC;
struct Object_1432F0920_8;
struct Object_1432F0920_9;
struct D3D11_RENDER_TARGET_VIEW_DESC;
struct Object_1432F0920_11;
struct pmTextureViewDesc
{
    void* texture;                          // 0x00
    unsigned char type;                     // 0x08
    unsigned char format;                   // 0x09
    unsigned short _unk0x0A;
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char flags;                    // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
    void* name;                             // 0x20
};
struct Object_1432F0920_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1432F0920_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432F0920_4
{
    void* _unk0x00[3];
};
struct Object_1432F0920_5
{
    void* _unk0x00[2];
};
struct Object_1432F0920_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    char _unk0x3A[0x2];
    int n3C;                                // 0x3C
};
struct D3D11_DEPTH_STENCIL_VIEW_DESC
{
    D3D11_DEPTH_STENCIL_VIEW_DESC() = default; D3D11_DEPTH_STENCIL_VIEW_DESC(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Flags;                              // 0x08
    int Texture1D;                          // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1432F0920_8
{
    void* p00;                              // 0x00
};
struct Object_1432F0920_9
{
    void* p00;                              // 0x00
};
struct D3D11_RENDER_TARGET_VIEW_DESC
{
    D3D11_RENDER_TARGET_VIEW_DESC() = default; D3D11_RENDER_TARGET_VIEW_DESC(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    int Texture1D;                          // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1432F0920_11
{
    void* p00;                              // 0x00
};
struct Interface_1432F0920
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
    virtual int vf9(void*, void*, void*);
    virtual int vf10(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_00000001432E99D0(Object_1432E99D0*);   // 0x00000001432E99D0
// iblis: differs the caller takes one byte
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void sub_00000001432FA510(void*, void*);   // 0x00000001432FA510
void* sub_0000000143303580(Object_143303580*);   // 0x0000000143303580
void sub_000000014331B4E0(void*, void*);   // 0x000000014331B4E0
void* sub_000000014331D640(void*, void*, void*);   // 0x000000014331D640
void sub_0000000143322350(void*);   // 0x0000000143322350
bool sub_0000000143324030(unsigned char);   // 0x0000000143324030
bool sub_0000000143324040(unsigned char, unsigned char);   // 0x0000000143324040
bool sub_0000000143328820(unsigned char, unsigned char);   // 0x0000000143328820
int sub_000000014332CAE0(int, int, int);   // 0x000000014332CAE0
void sub_000000014332CF80(void*);   // 0x000000014332CF80
void sub_00000001433404A0(Object_1433404A0*, void*, int, unsigned int, int, unsigned int, unsigned char, unsigned char);   // 0x00000001433404A0
void sub_0000000143340710(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340710
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A0340[];   // 0x00000001481A0340

namespace pm_dx11 { namespace Device { void* CreateRenderTargetView(Object_1432F0920_3* pArg1, void* pArg2, void* desc_, Object_1432F0920_11* outRenderTargetView); } }

// 0x00000001432F0920
void* pm_dx11::Device::CreateRenderTargetView(Object_1432F0920_3* pArg1, void* pArg2, void* desc_, Object_1432F0920_11* outRenderTargetView)
{
    pmTextureViewDesc desc;
    desc = *(pmTextureViewDesc*)desc_;
    Object_1432F0920_2* pLocal2 = (Object_1432F0920_2*)desc.texture;
    sub_00000001432FA510(&desc, pLocal2 ? &pLocal2->n18 : 0);
    Object_1432F0920_6* renderTargetView = (Object_1432F0920_6*)sub_0000000143303580((Object_143303580*)pArg1->p10);
    Object_1432F0920_5 tLocal5;
    Object_1432F0920_4 guard;
    sub_000000014331B4E0(&guard, sub_000000014331D640(&tLocal5, pArg1, &renderTargetView));
    void* resource = pLocal2 ? pLocal2->p10 : 0;
    renderTargetView->p10 = resource;
    renderTargetView->n38 = desc.format;
    renderTargetView->n39 = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal2->n18));
    renderTargetView->n3C = sub_000000014332CAE0(desc.n0C, desc.n14, desc.n10);
    if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(desc.format), 32)))
    {
        D3D11_DEPTH_STENCIL_VIEW_DESC dsvDesc = {};
        dsvDesc.Format = g_00000001481A0340[(unsigned int)desc.format];
        dsvDesc.Flags = 0;
        switch ((int)desc.type)
        {
        case 0:
            dsvDesc.ViewDimension = 1;
            dsvDesc.Texture1D = desc.n0C;
            break;
        case 1:
            dsvDesc.ViewDimension = 2;
            dsvDesc.Texture1D = desc.n0C;
            dsvDesc.n10 = desc.n14;
            dsvDesc.n14 = desc.n18;
            break;
        case 2:
            dsvDesc.ViewDimension = 3;
            dsvDesc.Texture1D = desc.n0C;
            break;
        case 3:
        case 6:
        case 7:
            dsvDesc.ViewDimension = 4;
            dsvDesc.Texture1D = desc.n0C;
            dsvDesc.n10 = desc.n14;
            dsvDesc.n14 = desc.n18;
            break;
        case 4:
            dsvDesc.ViewDimension = 5;
            break;
        case 5:
            dsvDesc.ViewDimension = 6;
            dsvDesc.Texture1D = desc.n14;
            dsvDesc.n10 = desc.n18;
            break;
        default:
        {
                void* pLocal9;
            void* pLocal8 = &pLocal9;
            int nLocal10 = desc.type;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Invalid texture type: %u", nLocal10);
            sub_0000000143322350(&guard);
            return pArg2;
        }
        }
        dsvDesc.Flags |= sub_0000000143324030((unsigned char)sub_0000000143324040(desc.flags, 1)) != 0;
        dsvDesc.Flags |= sub_0000000143324030((unsigned char)sub_0000000143324040(desc.flags, 2)) ? 2 : 0;
        unsigned char read = 1;
        unsigned char write = sub_0000000143324030((unsigned char)sub_0000000143324040(desc.flags, (unsigned char)sub_0000000143328820(1, 2))) ? false : true;
        void* pLocal13 = 0;
        if (resource)
        {
            int nLocal14 = ((Interface_1432F0920*)pArg1->p58)->vf10(resource, &dsvDesc, &pLocal13);
            if (nLocal14 < 0)
            {
                void* pLocal15;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_9*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal15, nLocal14))->p00, (void*)"CreateDepthStencilView Failed");
                sub_0000000143322350(&guard);
                return pArg2;
            }
        }
        sub_00000001433404A0((Object_1433404A0*)(&renderTargetView->n28), pLocal13, desc.n0C, 1, desc.n14, desc.n18, read, write);
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal13, desc.name);
    }
    else
    {
        D3D11_RENDER_TARGET_VIEW_DESC rtvDesc = {};
        rtvDesc.Format = g_00000001481A0340[(unsigned int)desc.format];
        switch ((int)desc.type)
        {
        case 0:
            rtvDesc.ViewDimension = 2;
            rtvDesc.Texture1D = desc.n0C;
            break;
        case 1:
            rtvDesc.ViewDimension = 3;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = desc.n18;
            break;
        case 2:
            rtvDesc.ViewDimension = 4;
            rtvDesc.Texture1D = desc.n0C;
            break;
        case 3:
        case 6:
        case 7:
            rtvDesc.ViewDimension = 5;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = desc.n18;
            break;
        case 4:
            rtvDesc.ViewDimension = 6;
            break;
        case 5:
            rtvDesc.ViewDimension = 7;
            rtvDesc.Texture1D = desc.n14;
            rtvDesc.n0C = desc.n18;
            break;
        case 8:
            rtvDesc.ViewDimension = 8;
            rtvDesc.Texture1D = desc.n0C;
            rtvDesc.n0C = desc.n14;
            rtvDesc.n10 = -1;
        }
        void* pLocal17 = 0;
        if (resource)
        {
            int nLocal18 = ((Interface_1432F0920*)pArg1->p58)->vf9(resource, &rtvDesc, &pLocal17);
            if (nLocal18 < 0)
            {
                void* pLocal19;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderTargetView", ((Object_1432F0920_9*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal19, nLocal18))->p00, (void*)"CreateRenderTargetView Failed");
                sub_0000000143322350(&guard);
                return pArg2;
            }
        }
        sub_0000000143340710(&renderTargetView->n18, pLocal17, desc.n0C, 1, desc.n14, desc.n18, 1, 1);
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal17, desc.name);
    }
    outRenderTargetView->p00 = renderTargetView;
    sub_000000014332CF80(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322350(&guard);
    return pArg2;
}
