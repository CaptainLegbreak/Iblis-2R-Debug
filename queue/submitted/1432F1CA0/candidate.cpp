// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F1CA0;
struct Object_1432F1CA0_1;
struct Object_1432F1CA0_2;
struct Object_1432F1CA0_3;
struct Object_1432F1CA0_4;
struct Object_1432F1CA0_5;
struct Object_1432F1CA0_6;
struct Object_1432F1CA0_7;
struct Object_1432F1CA0_8;
struct Object_1432F1CA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
};
struct Object_1432F1CA0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432F1CA0_2
{
    void* _unk0x00[3];
};
struct Object_1432F1CA0_3
{
    void* _unk0x00[2];
};
struct Object_1432F1CA0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1432F1CA0_5
{
    Object_1432F1CA0_5() = default; Object_1432F1CA0_5(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
};
struct Object_1432F1CA0_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432F1CA0_7
{
    void* p00;                          // 0x00
};
struct Object_1432F1CA0_8
{
    void* p00;                          // 0x00
};
struct Interface_1432F1CA0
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
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_0000000143303400(void*);   // 0x0000000143303400
void sub_000000014331B6E0(void*, void*);   // 0x000000014331B6E0
void* sub_000000014331DBB0(void*, void*, void*);   // 0x000000014331DBB0
void sub_0000000143322550(void*);   // 0x0000000143322550
void sub_000000014332D080(void*);   // 0x000000014332D080
void sub_0000000143340BF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340BF0

extern int g_00000001481A0340[];   // 0x00000001481A0340

namespace pm_dx11 { namespace Device { void* CreateRWBufferView(Object_1432F1CA0_1* pArg1, void* pArg2, Object_1432F1CA0* desc, Object_1432F1CA0_8* outRWBufferView); } }

// 0x00000001432F1CA0
void* pm_dx11::Device::CreateRWBufferView(Object_1432F1CA0_1* pArg1, void* pArg2, Object_1432F1CA0* desc, Object_1432F1CA0_8* outRWBufferView)
{
    Object_1432F1CA0_6* pLocal1 = (Object_1432F1CA0_6*)desc->p00;
    Object_1432F1CA0_4* rwBufferView = (Object_1432F1CA0_4*)sub_0000000143303400(pArg1->p10);
    Object_1432F1CA0_3 tLocal4;
    Object_1432F1CA0_2 guard;
    sub_000000014331B6E0(&guard, sub_000000014331DBB0(&tLocal4, pArg1, &rwBufferView));
    Object_1432F1CA0_5 uavDesc = {};
    switch (desc->n08)
    {
    case 0:
        rwBufferView->n20 = 0;
        uavDesc.n04 = 1;
        uavDesc.n00 = 39;
        uavDesc.n08 = desc->n0C / 4;
        uavDesc.n0C = desc->n10 / 4;
        uavDesc.n10 = 1;
        break;
    case 1:
        rwBufferView->n20 = 0;
        uavDesc.n04 = 1;
        uavDesc.n00 = 0;
        uavDesc.n08 = desc->n0C;
        uavDesc.n0C = desc->n10;
        uavDesc.n10 = 0;
        break;
    case 2:
        rwBufferView->n20 = desc->n14;
        uavDesc.n04 = 1;
        uavDesc.n00 = g_00000001481A0340[(unsigned int)desc->n14];
        uavDesc.n08 = desc->n0C;
        uavDesc.n0C = desc->n10;
        uavDesc.n10 = 0;
    }
    void* pLocal6 = 0;
    if (pLocal1)
    {
        int hr = ((Interface_1432F1CA0*)pArg1->p58)->vf8(pLocal1->p10, &uavDesc, &pLocal6);
        if (hr < 0)
        {
            void* pLocal8;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRWBufferView", ((Object_1432F1CA0_7*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal8, hr))->p00, (void*)"CreateUnorderedAccessView Failed");
            sub_0000000143322550(&guard);
            return pArg2;
        }
    }
    sub_0000000143340BF0(&rwBufferView->n10, pLocal6, 0, 1, 0, 1, 1, 1);
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal6, desc->p18);
    outRWBufferView->p00 = rwBufferView;
    sub_000000014332D080(&guard);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322550(&guard);
    return pArg2;
}
