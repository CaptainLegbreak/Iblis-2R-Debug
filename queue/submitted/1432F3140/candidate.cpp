// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct pmTextureDesc;
struct D3D11_TEXTURE1D_DESC;
struct D3D11_TEXTURE2D_DESC;
struct D3D11_TEXTURE3D_DESC;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F3140;
struct Object_1432F3140_1;
struct Object_1432F3140_2;
struct Object_1432F3140_3;
struct Object_1432F3140_4;
struct Object_1432F3140_5;
struct Object_1432F3140_6;
struct Object_1432F3140_7;
struct Object_1432F3140_8;
struct Object_1432F3140_9;
struct Object_1432F3140
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432F3140_1
{
    void* _unk0x00[3];
};
struct Object_1432F3140_2
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_1432F3140_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1432F3140_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
};
struct Object_1432F3140_5
{
    int _unk0x00[8];
};
struct Object_1432F3140_6
{
    void* p00;                              // 0x00
};
struct Object_1432F3140_7
{
    int _unk0x00[11];
};
struct Object_1432F3140_8
{
    Object_1432F3140_8() = default; Object_1432F3140_8(int);
    int _unk0x00[9];
};
struct Object_1432F3140_9
{
    void* p00;                              // 0x00
};
struct Interface_1432F3140
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*);
    virtual int vf5(void*, int, void*);
    virtual int vf6(void*, int, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
void sub_00000001432E66E0(void*);   // 0x00000001432E66E0
void sub_00000001432EA960(D3D11_TEXTURE1D_DESC*, pmTextureDesc*);   // 0x00000001432EA960
void sub_00000001432EAA20(D3D11_TEXTURE2D_DESC*, pmTextureDesc*);   // 0x00000001432EAA20
void sub_00000001432EAB70(D3D11_TEXTURE3D_DESC*, pmTextureDesc*);   // 0x00000001432EAB70
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_00000001433037F0(void*);   // 0x00000001433037F0
void sub_000000014331B320(void*, void*);   // 0x000000014331B320
void* sub_000000014331D200(void*, void*, void*);   // 0x000000014331D200
void sub_0000000143322190(void*);   // 0x0000000143322190
void sub_000000014332CEC0(void*);   // 0x000000014332CEC0

// 0x00000001432F3140
void* sub_00000001432F3140(Object_1432F3140* pArg1, void* pArg2, Object_1432F3140_4* desc, unsigned char initialState, Object_1432F3140_9* outTexture)
{
    if (false)
    {
        sub_00000001432E66E0(&initialState);
    }
    Object_1432F3140_3* texture = (Object_1432F3140_3*)sub_00000001433037F0(pArg1->p10);
    Object_1432F3140_1 guard;
    Object_1432F3140_2 tLocal3;
    sub_000000014331B320(&guard, sub_000000014331D200(&tLocal3, pArg1, &texture));
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&texture->n18), (Object_1432B3BE0_1*)desc);
    switch ((int)desc->n00)
    {
    case 0:
    case 1:
    {
        Object_1432F3140_5 tLocal4 = {};
        sub_00000001432EA960((D3D11_TEXTURE1D_DESC*)(&tLocal4), (pmTextureDesc*)desc);
            void* tex1D;
        int nLocal5 = ((Interface_1432F3140*)pArg1->p58)->vf4(&tLocal4, 0, &tex1D);
        if (nLocal5 < 0)
        {
                void* pLocal7;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateTexture", ((Object_1432F3140_6*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal7, nLocal5))->p00, (void*)"CreateTexture1D Failed");
            sub_0000000143322190(&guard);
            return pArg2;
        }
        texture->p10 = tex1D;
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    {
        Object_1432F3140_7 tLocal8 = {};
        sub_00000001432EAA20((D3D11_TEXTURE2D_DESC*)(&tLocal8), (pmTextureDesc*)desc);
            void* tex2D;
        int nLocal9 = ((Interface_1432F3140*)pArg1->p58)->vf5(&tLocal8, 0, &tex2D);
        if (nLocal9 < 0)
        {
                void* pLocal11;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateTexture", ((Object_1432F3140_6*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal11, nLocal9))->p00, (void*)"CreateTexture2D Failed");
            sub_0000000143322190(&guard);
            return pArg2;
        }
        texture->p10 = tex2D;
        break;
    }
    case 8:
    {
        Object_1432F3140_8 tLocal12 = {};
        sub_00000001432EAB70((D3D11_TEXTURE3D_DESC*)(&tLocal12), (pmTextureDesc*)desc);
            void* tex3D;
        int nLocal13 = ((Interface_1432F3140*)pArg1->p58)->vf6(&tLocal12, 0, &tex3D);
        if (nLocal13 < 0)
        {
                void* pLocal15;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateTexture", ((Object_1432F3140_6*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal15, nLocal13))->p00, (void*)"CreateTexture3D Failed");
            sub_0000000143322190(&guard);
            return pArg2;
        }
        texture->p10 = tex3D;
    }
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)texture->p10, desc->p40);
    outTexture->p00 = texture;
    sub_000000014332CEC0(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322190(&guard);
    return pArg2;
}
