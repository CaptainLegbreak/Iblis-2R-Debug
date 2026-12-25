// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1433CDF90;
struct Object_1433CDF90_1;
struct Object_14328A340;
struct Object_14328A340_1;
struct Object_14328A340_2;
struct Object_14328A340_3;
struct Object_14328A340_4;
struct Object_14328A340_5;
struct Object_14328A340_6;
struct Object_14328A340
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_14328A340_1
{
    void* p00;                          // 0x00
};
struct Object_14328A340_2
{
    void* _unk0x00[3];
};
struct Object_14328A340_3
{
    void* _unk0x00[2];
};
struct Object_14328A340_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14328A340_5
{
    void* p00;                          // 0x00
};
struct Object_14328A340_6
{
    void* p00;                          // 0x00
};
struct Interface_14328A340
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
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
}
void* sub_00000001432AA4B0(void*, void*);   // 0x00000001432AA4B0
void sub_00000001432AB850(void*, void*);   // 0x00000001432AB850
void* sub_00000001432ACB80(void*, void*, void*);   // 0x00000001432ACB80
void sub_00000001432AF530(void*);   // 0x00000001432AF530
void sub_00000001432B3750(void*);   // 0x00000001432B3750
unsigned char sub_00000001433CDF90(Object_1433CDF90*, Object_1433CDF90_1*);   // 0x00000001433CDF90

// 0x000000014328A340
void* sub_000000014328A340(Object_14328A340* pArg1, Object_14328A340_5* pArg2, void* pArg3, Object_14328A340_6* pArg4)
{
    if (!sub_00000001433CDF90((Object_1433CDF90*)pArg1->p30, (Object_1433CDF90_1*)pArg3))
    {
        void* pLocal2;
        void* pLocal1 = &pLocal2;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBundleCmdList", ((Object_14328A340_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal3 = pArg1;
    Object_14328A340_4* pLocal4 = (Object_14328A340_4*)sub_00000001432AA4B0(pArg1->p10, &pLocal3);
    Object_14328A340_2 tLocal5;
    Object_14328A340_3 tLocal6;
    sub_00000001432AB850(&tLocal5, sub_00000001432ACB80(&tLocal6, pArg1, &pLocal4));
    void* pLocal7;
    ((Interface_14328A340*)pArg1->p20)->vf18(&pLocal7, pArg3, &pLocal4->n30);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal7)))
    {
        pArg2->p00 = pLocal7;
        sub_00000001432AF530(&tLocal5);
        return pArg2;
    }
    pArg4->p00 = pLocal4;
    sub_00000001432B3750(&tLocal5);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_00000001432AF530(&tLocal5);
    return pArg2;
}
