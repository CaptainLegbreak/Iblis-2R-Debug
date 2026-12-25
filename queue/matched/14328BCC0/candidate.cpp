// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101C9F0;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432A9310;
struct Object_1432A9310_1;
struct Object_1432BE0B0;
struct Object_1433CD860;
struct Object_1433CD860_1;
struct Object_1433CD9E0;
struct Object_1433CD9E0_1;
struct Object_1433CD9E0_2;
struct Object_14328BCC0;
struct Object_14328BCC0_1;
struct Object_14328BCC0_2;
struct Object_14328BCC0_3;
struct Object_14328BCC0_4;
struct Object_14328BCC0_5;
struct Object_14328BCC0_6;
struct Object_14328BCC0
{
    void* p00;                          // 0x00
    E8 n08;                             // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
};
struct Object_14328BCC0_1
{
    void* _unk0x00[4];
};
struct Object_14328BCC0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x87];
    unsigned char nE8;                  // 0xE8
};
struct Object_14328BCC0_3
{
    void* p00;                          // 0x00
};
struct Object_14328BCC0_4
{
    void* _unk0x00[2];
};
struct Object_14328BCC0_5
{
    void* _unk0x00[5];
};
struct Object_14328BCC0_6
{
    void* p00;                          // 0x00
};
struct Interface_14328BCC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432A9310(Object_1432A9310*, void**, Object_1432A9310_1*);   // 0x00000001432A9310
void* sub_00000001432BE0B0(Object_1432BE0B0*, void*, void*);   // 0x00000001432BE0B0
bool sub_00000001433CD860(Object_1433CD860_1*, Object_1433CD860*);   // 0x00000001433CD860
bool sub_00000001433CD9E0(Object_1433CD9E0_2*, Object_1433CD9E0*, Object_1433CD9E0_1*, int);   // 0x00000001433CD9E0

// 0x000000014328BCC0
void* sub_000000014328BCC0(Object_14328BCC0_2* pArg1, Object_14328BCC0_6* pArg2, Object_14328BCC0* pArg3, void* pArg4)
{
    if (pArg3->p00)
    {
        Object_14328BCC0_1 tLocal1;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal1));
        ((Interface_14328BCC0*)pArg1->p20)->vf12(pArg3->p00, &tLocal1);
        if (!sub_00000001433CD9E0((Object_1433CD9E0_2*)pArg1->p30, (Object_1433CD9E0*)pArg3, (Object_1433CD9E0_1*)(&tLocal1), 0x400))
        {
            void* pLocal3;
            void* pLocal2 = &pLocal3;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::CreateRWBufferView", ((Object_14328BCC0_3*)sub_000000014101D360((Object_14101D360*)pLocal2, 1))->p00, (void*)"Validate Failed");
            return pArg2;
        }
    }
    else
    {
        if (!sub_00000001433CD860((Object_1433CD860_1*)pArg1->p30, (Object_1433CD860*)pArg3))
        {
            void* pLocal5;
            void* pLocal4 = &pLocal5;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::CreateRWBufferView", ((Object_14328BCC0_3*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"Validate Failed");
            return pArg2;
        }
    }
    void* pLocal6;
    ((Interface_14328BCC0*)pArg1->p20)->vf4(&pLocal6, pArg3, pArg4);
    if (sub_000000014101F7F0((unsigned char*)(&pLocal6)))
    {
        void* pLocal7;
        sub_0000000140A26B90(&pLocal7, &pArg1->n60);
        unsigned char nLocal8 = 136;
        if (pArg3->n08 == (E8)2)
        {
            nLocal8 = pArg3->n14;
        }
        unsigned char nLocal9 = (unsigned char)pArg3->n08;
        unsigned char nLocal10 = nLocal8;
        Object_14328BCC0_4 tLocal11;
        sub_00000001432A9310((Object_1432A9310*)(&tLocal11), (void**)pArg4, (Object_1432A9310_1*)(&nLocal9));
        Object_14328BCC0_5 tLocal12;
        sub_00000001432BE0B0((Object_1432BE0B0*)(&pArg1->nE8), &tLocal12, &tLocal11);
        ((sub_00000001433997B0_Guard*)(&pLocal7))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    pArg2->p00 = pLocal6;
    return pArg2;
}
