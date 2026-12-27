// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
namespace pm_dx11 { struct StagingTextureKey; }
struct pmExtent3d;
struct Object_1432F8630_2;
struct Object_1432F8630_3;
struct Object_1432F8630_4;
struct Object_1432F8630_5;
struct Object_1432F8630_6;
struct Object_1432F8630_7;
struct Object_1432F8630_8;
struct Object_1432F8630_9;
struct Bits32_0_11 { unsigned int b : 11; };
struct Bits32_2_14 { unsigned int : 2; unsigned int b : 14; };
struct Bits32_11_8 { unsigned int : 11; unsigned int b : 8; };
struct Bits32_16_14 { unsigned int : 16; unsigned int b : 14; };
struct Bits32_19_1 { unsigned int : 19; unsigned int b : 1; };
namespace pm_dx11 {
struct StagingTextureKey
{
    void* u;                                // 0x00
};
}
struct pmExtent3d
{
    int width;                              // 0x00
    int height;                             // 0x04
    int depth;                              // 0x08
};
struct Object_1432F8630_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1432F8630_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1432F8630_4
{
    void* p00;                              // 0x00
};
struct Object_1432F8630_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_1432F8630_6
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_1432F8630_7
{
    void* p00;                              // 0x00
};
struct Object_1432F8630_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
};
struct Object_1432F8630_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
};
struct Interface_1432F8630
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(void*, int, void*);
    virtual int vf5(void*, int, void*);
    virtual int vf6(void*, int, void*);
};

void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void* sub_0000000143323970(void*, void*);   // 0x0000000143323970
void* sub_000000014334FD80(void*);   // 0x000000014334FD80
bool sub_0000000143350800(void*);   // 0x0000000143350800
void sub_00000001433519E0(void*);   // 0x00000001433519E0
void sub_0000000143351C30(void*, void*);   // 0x0000000143351C30

extern int g_00000001481A0340[];   // 0x00000001481A0340

namespace pm_dx11 { namespace Device { void* CreateStagingTexture(Object_1432F8630_6* pArg1, Object_1432F8630_2* cmdPool, unsigned char type, unsigned char format, pmExtent3d* extent, unsigned char writeAccess); } }

// 0x00000001432F8630
void* pm_dx11::Device::CreateStagingTexture(Object_1432F8630_6* pArg1, Object_1432F8630_2* cmdPool, unsigned char type, unsigned char format, pmExtent3d* extent, unsigned char writeAccess)
{
    pm_dx11::StagingTextureKey key;
    key.u = 0;
    switch (type)
    {
    case 0:
        *(int*)((char*)&key + 0) &= 0xFFFFFFFC;
        break;
    case 8:
        *(int*)((char*)&key + 0) = *(int*)((char*)&key + 0) & 0xFFFFFFFC | 2;
        break;
    default:
        *(int*)((char*)&key + 0) = *(int*)((char*)&key + 0) & 0xFFFFFFFC | 1;
    }
    ((Bits32_2_14*)&*(int*)((char*)&key + 0))->b = extent->width;
    ((Bits32_16_14*)&*(int*)((char*)&key + 0))->b = extent->height;
    ((Bits32_0_11*)&*(int*)((char*)&key + 4))->b = extent->depth;
    ((Bits32_11_8*)&*(int*)((char*)&key + 4))->b = format;
    ((Bits32_19_1*)&*(int*)((char*)&key + 4))->b = writeAccess;
    Object_1432F8630_3* group = (Object_1432F8630_3*)sub_0000000143323970(&cmdPool->n30, &key);
    void* stagingResource;
    if (!sub_0000000143350800(&group->n00))
    {
        stagingResource = ((Object_1432F8630_4*)sub_000000014334FD80(&group->n00))->p00;
        sub_00000001433519E0(&group->n00);
    }
    else
    {
        int CPUAccessFlags = writeAccess ? 0x10000 : 0x20000;
        switch (type)
        {
            int hr;
        case 0:
        {
            Object_1432F8630_5 tLocal5 = {};
            tLocal5.n00 = extent->width;
            tLocal5.n04 = 1;
            tLocal5.n08 = 1;
            tLocal5.n0C = g_00000001481A0340[(unsigned int)format];
            tLocal5.n10 = 3;
            tLocal5.n14 = 0;
            tLocal5.n18 = CPUAccessFlags;
            void* pLocal6 = 0;
            hr = ((Interface_1432F8630*)pArg1->p58)->vf4(&tLocal5, 0, &pLocal6);
            stagingResource = pLocal6;
            if (hr < 0)
            {
                    void* pLocal8;
                    void* pLocal9;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal8), 2, (void*)"pm_dx11::Device::CreateStagingTexture", ((Object_1432F8630_7*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal9, hr))->p00, (void*)"CreateTexture1D Failed");
            }
            break;
        }
        case 8:
        {
            Object_1432F8630_8 tLocal10 = {};
            tLocal10.n00 = extent->width;
            tLocal10.n04 = extent->height;
            tLocal10.n08 = extent->depth;
            tLocal10.n0C = 1;
            tLocal10.n10 = g_00000001481A0340[(unsigned int)format];
            tLocal10.n14 = 3;
            tLocal10.n18 = 0;
            tLocal10.n1C = CPUAccessFlags;
            void* pLocal11 = 0;
            hr = ((Interface_1432F8630*)pArg1->p58)->vf6(&tLocal10, 0, &pLocal11);
            stagingResource = pLocal11;
            if (hr < 0)
            {
                    void* pLocal13;
                    void* pLocal12;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal12), 2, (void*)"pm_dx11::Device::CreateStagingTexture", ((Object_1432F8630_7*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal13, hr))->p00, (void*)"CreateTexture3D Failed");
            }
            break;
        }
        default:
        {
            Object_1432F8630_9 tLocal14 = {};
            tLocal14.n00 = extent->width;
            tLocal14.n04 = extent->height;
            tLocal14.n08 = 1;
            tLocal14.n0C = 1;
            tLocal14.n10 = g_00000001481A0340[(unsigned int)format];
            tLocal14.n14 = 1;
            tLocal14.n1C = 3;
            tLocal14.n20 = 0;
            tLocal14.n24 = CPUAccessFlags;
            void* pLocal15 = 0;
            hr = ((Interface_1432F8630*)pArg1->p58)->vf5(&tLocal14, 0, &pLocal15);
            stagingResource = pLocal15;
            if (hr < 0)
            {
                    void* pLocal17;
                    void* pLocal16;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal16), 2, (void*)"pm_dx11::Device::CreateStagingTexture", ((Object_1432F8630_7*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal17, hr))->p00, (void*)"CreateTexture2D Failed");
            }
        }
        }
    }
    if (stagingResource)
    {
        sub_0000000143351C30(&group->n18, &stagingResource);
    }
    return stagingResource;
}
