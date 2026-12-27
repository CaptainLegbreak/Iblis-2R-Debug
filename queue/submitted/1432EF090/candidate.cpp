// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432EF090;
struct Object_1432EF090_1;
struct Object_1432EF090_2;
struct Object_1432EF090_3;
struct Object_1432EF090_4;
struct Object_1432EF090_5;
struct Object_1432EF090
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    void* p80;                          // 0x80
    char _unk0x88[0x450];
    unsigned char n4D8;                 // 0x4D8
};
struct Object_1432EF090_1
{
    void* _unk0x00[3];
};
struct Object_1432EF090_2
{
    void* _unk0x00[2];
};
struct Object_1432EF090_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432EF090_4
{
    void* p00;                          // 0x00
};
struct Object_1432EF090_5
{
    void* p00;                          // 0x00
};
struct Interface_1432EF090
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
    virtual int vf24(void*, void*);
};
struct Interface_1432EF090_1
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
    virtual void vf28(void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432E67E0(void*);   // 0x00000001432E67E0
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void* sub_00000001433031A0(void*);   // 0x00000001433031A0
void sub_000000014331B4A0(void*, void*);   // 0x000000014331B4A0
void* sub_000000014331D600(void*, void*, void*);   // 0x000000014331D600
void sub_0000000143322310(void*);   // 0x0000000143322310
void sub_000000014332CF60(void*);   // 0x000000014332CF60

// 0x00000001432EF090
void* sub_00000001432EF090(Object_1432EF090* pArg1, void* pArg2, void* pArg3, Object_1432EF090_5* pArg4)
{
    if (false)
    {
        sub_00000001432E67E0(pArg3);
    }
    Object_1432EF090_3* pLocal1 = (Object_1432EF090_3*)sub_00000001433031A0(pArg1->p10);
    Object_1432EF090_1 tLocal2;
    Object_1432EF090_2 tLocal3;
    sub_000000014331B4A0(&tLocal2, sub_000000014331D600(&tLocal3, pArg1, &pLocal1));
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = ((Interface_1432EF090*)pArg1->p58)->vf24(&nLocal4, &pLocal1->p10);
    if (nLocal6 < 0)
    {
        void* pLocal7;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateCpuFence", ((Object_1432EF090_4*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal7, nLocal6))->p00, (void*)"CreateQuery Failed");
        sub_0000000143322310(&tLocal2);
        return pArg2;
    }
    if (!pArg1->n4D8)
    {
        void* pLocal8;
        sub_0000000140A26B90(&pLocal8, &pArg1->n30);
        ((Interface_1432EF090_1*)pArg1->p80)->vf28(pLocal1->p10);
        ((sub_00000001433997B0_Guard*)(&pLocal8))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    pArg4->p00 = pLocal1;
    sub_000000014332CF60(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322310(&tLocal2);
    return pArg2;
}
