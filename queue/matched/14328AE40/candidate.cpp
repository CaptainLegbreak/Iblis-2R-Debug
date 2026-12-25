// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432AB5E0;
struct Object_1432BDB70;
struct Object_1433CE250;
struct Object_14328AE40;
struct Object_14328AE40_1;
struct Object_14328AE40_2;
struct Object_14328AE40_3;
struct Object_14328AE40_4;
struct Object_14328AE40_5;
struct Object_14328AE40_6;
struct Object_14328AE40_7;
struct Object_14328AE40
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
};
struct Object_14328AE40_1
{
    void* p00;                          // 0x00
};
struct Object_14328AE40_2
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_14328AE40_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_14328AE40_4
{
    long long _unk0x00[2];
};
struct Object_14328AE40_5
{
    void* _unk0x00[5];
};
struct Object_14328AE40_6
{
    void* _unk0x00[5];
};
struct Object_14328AE40_7
{
    void* p00;                          // 0x00
};
struct Interface_14328AE40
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
    virtual void vf29(void*, void*, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432A8650(void*, void*, void*);   // 0x00000001432A8650
void sub_00000001432AB5E0(Object_1432AB5E0*, void*, void*);   // 0x00000001432AB5E0
void* sub_00000001432AB890(void*);   // 0x00000001432AB890
void sub_00000001432AF100(void*);   // 0x00000001432AF100
void sub_00000001432AF730(void*);   // 0x00000001432AF730
void sub_00000001432AFAC0(void*);   // 0x00000001432AFAC0
void* sub_00000001432BDB70(Object_1432BDB70*, void*, void*);   // 0x00000001432BDB70
unsigned char sub_00000001433CE250(void*, Object_1433CE250*, unsigned char);   // 0x00000001433CE250

// 0x000000014328AE40
void* sub_000000014328AE40(Object_14328AE40* pArg1, Object_14328AE40_7* pArg2, Object_14328AE40_3* pArg3, void* pArg4)
{
    if (!sub_00000001433CE250(pArg1->p30, (Object_1433CE250*)pArg3, 0))
    {
        void* pLocal2;
        void* pLocal1 = &pLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::CreateDescriptorTable", ((Object_14328AE40_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal3;
    ((Interface_14328AE40*)pArg1->p20)->vf29(&pLocal3, pArg3, pArg4);
    if (sub_000000014101F7F0((unsigned char*)(&pLocal3)))
    {
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->n60);
        Object_14328AE40_2 tLocal5;
        tLocal5.n00 = 0;
        sub_00000001432AF100(&tLocal5.n08);
        tLocal5.n00 = pArg3->n10;
        sub_00000001432AB5E0((Object_1432AB5E0*)(&tLocal5.n08), pArg3->p08, (Object_14328AE40_4*)pArg3->p08 + pArg3->n00);
        Object_14328AE40_5 tLocal6;
        sub_00000001432A8650(&tLocal6, pArg4, sub_00000001432AB890(&tLocal5));
        Object_14328AE40_6 tLocal7;
        sub_00000001432BDB70((Object_1432BDB70*)(&pArg1->n88), &tLocal7, &tLocal6);
        sub_00000001432AF730(&tLocal6);
        sub_00000001432AFAC0(&tLocal5);
        ((sub_00000001433997B0_Guard*)(&pLocal4))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    pArg2->p00 = pLocal3;
    return pArg2;
}
