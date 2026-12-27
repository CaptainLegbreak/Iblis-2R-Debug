// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143323350;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_14335FBF0;
struct Object_14335FBF0_1;
struct Object_14335FBF0_2;
struct Object_14335FBF0_3;
struct Object_14335FBF0_4;
struct Object_14335FBF0_5;
struct Object_14335FBF0_6;
struct Object_14335FBF0_7;
struct Object_14335FBF0_8;
struct Object_14335FBF0_9;
struct Object_14335FBF0
{
    long long _unk0x00[5];
};
struct Object_14335FBF0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    Object_14335FBF0_2* p28;            // 0x28
    Object_14335FBF0_6* p30;            // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    unsigned short _unk0x42;
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    unsigned int n50;                   // 0x50
    unsigned char _unk0x54;
    unsigned char n55;                  // 0x55
    unsigned short _unk0x56;
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
};
struct Object_14335FBF0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    void* p68;                          // 0x68
};
struct Object_14335FBF0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
    char _unk0x70[0x888];
    unsigned char n8F8;                 // 0x8F8
};
struct Object_14335FBF0_4
{
    void* _unk0x00[3];
};
struct Object_14335FBF0_5
{
    void* _unk0x00[2];
};
struct Object_14335FBF0_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    void* p48;                          // 0x48
};
struct Object_14335FBF0_7
{
    void* _unk0x00[3];
};
struct Object_14335FBF0_8
{
    void* p00;                          // 0x00
};
struct Object_14335FBF0_9
{
    void* p00;                          // 0x00
};
struct Interface_14335FBF0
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
    virtual void vf18(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
int sub_0000000143364990(unsigned char, unsigned char);   // 0x0000000143364990
void sub_0000000143365B10(void*, void*);   // 0x0000000143365B10
void* sub_000000014336E7B0(void*);   // 0x000000014336E7B0
void sub_00000001433770C0(void*, void*);   // 0x00000001433770C0
void* sub_0000000143378CE0(void*, void*, void*);   // 0x0000000143378CE0
void sub_000000014337F0A0(void*);   // 0x000000014337F0A0
void sub_0000000143391A60(void*);   // 0x0000000143391A60

namespace pm_dx12 { namespace Device { void* CreateTextureView(Object_14335FBF0_3* pArg1, void* pArg2, void* desc_, Object_14335FBF0_9* outTextureView); } }

// 0x000000014335FBF0
void* pm_dx12::Device::CreateTextureView(Object_14335FBF0_3* pArg1, void* pArg2, void* desc_, Object_14335FBF0_9* outTextureView)
{
    Object_14335FBF0_1 srvDesc;
    *(Object_14335FBF0*)(&srvDesc.p38) = *(Object_14335FBF0*)desc_;
    srvDesc.p28 = (Object_14335FBF0_2*)srvDesc.p38;
    sub_0000000143365B10(&srvDesc.p38, srvDesc.p28 ? &srvDesc.p28->n18 : 0);
    srvDesc.p30 = (Object_14335FBF0_6*)sub_000000014336E7B0(pArg1->p10);
    Object_14335FBF0_4 guard;
    Object_14335FBF0_5 tLocal3;
    sub_00000001433770C0(&guard, sub_0000000143378CE0(&tLocal3, pArg1, &srvDesc.p30));
    void* resource = srvDesc.p28 ? srvDesc.p28->p10 : 0;
    Object_14335FBF0_7 srvGpuHandle;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n8F8), 1, (Object_143353F60_1*)(&srvDesc.p30->p10), (Object_143353F60_2*)(&srvGpuHandle), sub_0000000142D8FC10(&srvDesc.n58)))
    {
        void* pLocal7;
        void* pLocal6 = &pLocal7;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateTextureView", ((Object_14335FBF0_8*)sub_000000014101D360((Object_14101D360*)pLocal6, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337F0A0(&guard);
        return pArg2;
    }
    srvDesc.n00 = sub_0000000143364990(srvDesc.n41, srvDesc.n55);
    srvDesc.n08 = 0x1688;
    switch ((int)srvDesc.n40)
    {
    case 0:
        srvDesc.n04 = 2;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        srvDesc.f18 = 0.0f;
        break;
    case 1:
        srvDesc.n04 = 3;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        *(int*)&srvDesc.f18 = srvDesc.n4C;
        *(int*)&srvDesc.f1C = srvDesc.n50;
        srvDesc.f20 = 0.0f;
        break;
    case 2:
        srvDesc.n04 = 4;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        *(int*)&srvDesc.f18 = srvDesc.n55;
        srvDesc.f1C = 0.0f;
        break;
    case 3:
        srvDesc.n04 = 5;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        *(int*)&srvDesc.f18 = srvDesc.n4C;
        *(int*)&srvDesc.f1C = srvDesc.n50;
        *(int*)&srvDesc.f20 = srvDesc.n55;
        srvDesc.f24 = 0.0f;
        break;
    case 4:
        srvDesc.n04 = 6;
        break;
    case 5:
        srvDesc.n04 = 7;
        srvDesc.n10 = srvDesc.n4C;
        srvDesc.n14 = srvDesc.n50;
        break;
    case 6:
        srvDesc.n04 = 9;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        srvDesc.f18 = 0.0f;
        break;
    case 7:
        srvDesc.n04 = 10;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        *(int*)&srvDesc.f18 = srvDesc.n4C;
        *(int*)&srvDesc.f1C = srvDesc.n50 / 6;
        srvDesc.f20 = 0.0f;
        break;
    case 8:
        srvDesc.n04 = 8;
        srvDesc.n10 = srvDesc.n44;
        srvDesc.n14 = srvDesc.n48;
        srvDesc.f18 = 0.0f;
        break;
    default:
    {
            void* pLocal9;
        void* pLocal8 = &pLocal9;
        int nLocal10 = srvDesc.n40;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateTextureView", ((Object_14335FBF0_8*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Invalid texture type: %u", nLocal10);
        sub_000000014337F0A0(&guard);
        return pArg2;
    }
    }
    void* pLocal11 = srvDesc.p30->p10;
    ((Interface_14335FBF0*)pArg1->p68)->vf18(resource, &srvDesc, pLocal11);
    sub_0000000143323350((Object_143323350*)(&srvDesc.p30->n20), (void**)(&srvDesc.n58));
    if (srvDesc.p28)
    {
        srvDesc.p30->p48 = srvDesc.p28->p68;
    }
    outTextureView->p00 = srvDesc.p30;
    sub_0000000143391A60(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F0A0(&guard);
    return pArg2;
}
