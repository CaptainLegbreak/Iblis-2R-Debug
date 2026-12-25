// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432A0DA0;
struct Object_1432A0DA0_1;
struct Object_1432A0DA0_2;
struct Object_1432A0DA0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    Object_1432A0DA0_1* p40;            // 0x40
};
struct Object_1432A0DA0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1432A0DA0_2
{
    void* p00;                          // 0x00
};
struct Interface_1432A0DA0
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(float, float);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
}

// 0x00000001432A0DA0
void sub_00000001432A0DA0(Object_1432A0DA0* pArg1, float fArg2, float fArg3)
{
    if (pArg1->n38 >= 2)
    {
        if (!(pArg1->p40->n1B0 >> 15 & 1))
        {
            void* pLocal2;
            void* pLocal1 = &pLocal2;
            void* pLocal3;
            pmApiObject::LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::BundleCmdList::SetDepthBounds", ((Object_1432A0DA0_2*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        }
        if (!(fArg2 >= 0.0f))
        {
            void* pLocal5;
            void* pLocal4 = &pLocal5;
            void* pLocal6;
            pmApiObject::LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::BundleCmdList::SetDepthBounds", ((Object_1432A0DA0_2*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"Validate Failed");
        }
        if (!(fArg3 >= fArg2))
        {
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            void* pLocal9;
            pmApiObject::LogFmt(pArg1, &pLocal9, 2, (void*)"pm_debug::BundleCmdList::SetDepthBounds", ((Object_1432A0DA0_2*)sub_000000014101D360((Object_14101D360*)pLocal7, 1))->p00, (void*)"Validate Failed");
        }
        if (!(1.0f >= fArg3))
        {
            void* pLocal11;
            void* pLocal10 = &pLocal11;
            void* pLocal12;
            pmApiObject::LogFmt(pArg1, &pLocal12, 2, (void*)"pm_debug::BundleCmdList::SetDepthBounds", ((Object_1432A0DA0_2*)sub_000000014101D360((Object_14101D360*)pLocal10, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_1432A0DA0*)pArg1->p30)->vf34(fArg2, fArg3);
}
