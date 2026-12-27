// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct pmBufferViewDesc;
struct Object_1432EE940_1;
struct Object_1432EE940_2;
struct Object_1432EE940_3;
struct D3D11_SHADER_RESOURCE_VIEW_DESC;
struct Object_1432EE940_5;
struct Object_1432EE940_6;
struct Object_1432EE940_7;
struct Object_1432EE940_8;
struct pmBufferViewDesc
{
    void* buffer;                           // 0x00
    unsigned char type;                     // 0x08
    char _unk0x09[0x3];
    unsigned int accelerationStructure;     // 0x0C
    unsigned int n10;                       // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    void* name;                             // 0x18
};
struct Object_1432EE940_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432EE940_2
{
    void* _unk0x00[3];
};
struct Object_1432EE940_3
{
    void* _unk0x00[3];
};
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    D3D11_SHADER_RESOURCE_VIEW_DESC() = default; D3D11_SHADER_RESOURCE_VIEW_DESC(int);
    int Format;                             // 0x00
    int ViewDimension;                      // 0x04
    unsigned int Texture2DMS;               // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1432EE940_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432EE940_6
{
    void* p00;                              // 0x00
};
struct Object_1432EE940_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432EE940_8
{
    void* p00;                              // 0x00
};
struct Interface_1432EE940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
}
namespace pm_dx11 { namespace Device {
void* MakeResult(void*, void*, int);   // 0x00000001432F6BD0
// iblis: differs the types here are placeholders, and the code is the same
} }
void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143302FA0(void*);   // 0x0000000143302FA0
void sub_000000014331B3E0(void*, void*);   // 0x000000014331B3E0
void* sub_000000014331D4A0(void*, void*, void*);   // 0x000000014331D4A0
void sub_0000000143322250(void*);   // 0x0000000143322250
void sub_000000014332CF00(void*);   // 0x000000014332CF00
void sub_0000000143340980(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340980

extern int g_00000001481A0340[];   // 0x00000001481A0340

namespace pm_dx11 { namespace Device { void* CreateBufferView(Object_1432EE940_1* pArg1, void* pArg2, pmBufferViewDesc* desc, Object_1432EE940_8* outBufferView); } }

// 0x00000001432EE940
void* pm_dx11::Device::CreateBufferView(Object_1432EE940_1* pArg1, void* pArg2, pmBufferViewDesc* desc, Object_1432EE940_8* outBufferView)
{
    Object_1432EE940_5* pLocal1 = (Object_1432EE940_5*)desc->buffer;
    Object_1432EE940_7* bufferView = (Object_1432EE940_7*)sub_0000000143302FA0(pArg1->p10);
    Object_1432EE940_3 tLocal4;
    Object_1432EE940_2 guard;
    sub_000000014331B3E0(&guard, sub_000000014331D4A0(&tLocal4, pArg1, &bufferView));
    D3D11_SHADER_RESOURCE_VIEW_DESC srvDesc = {};
    switch (desc->type)
    {
    case 0:
        srvDesc.ViewDimension = 11;
        srvDesc.Format = 39;
        srvDesc.Texture2DMS = desc->accelerationStructure / 4;
        srvDesc.n0C = desc->n10 / 4;
        srvDesc.n10 = 1;
        break;
    case 1:
        srvDesc.ViewDimension = 1;
        srvDesc.Format = 0;
        srvDesc.Texture2DMS = desc->accelerationStructure;
        srvDesc.n0C = desc->n10;
        break;
    case 2:
        srvDesc.ViewDimension = 1;
        srvDesc.Format = g_00000001481A0340[desc->n14];
        srvDesc.Texture2DMS = desc->accelerationStructure;
        srvDesc.n0C = desc->n10;
    }
    void* pLocal6 = 0;
    if (pLocal1)
    {
        int hr = ((Interface_1432EE940*)pArg1->p58)->vf7(pLocal1->p10, &srvDesc, &pLocal6);
        if (hr < 0)
        {
            void* pLocal8;
            pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateBufferView", ((Object_1432EE940_6*)pm_dx11::Device::MakeResult(pArg1, &pLocal8, hr))->p00, (void*)"CreateShaderResourceView Failed");
            sub_0000000143322250(&guard);
            return pArg2;
        }
    }
    sub_0000000143340980(&bufferView->n10, pLocal6, 0, 1, 0, 1, 1, 0);
    sub_00000001432F6C30(pArg1, pLocal6, desc->name);
    outBufferView->p00 = bufferView;
    sub_000000014332CF00(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322250(&guard);
    return pArg2;
}
