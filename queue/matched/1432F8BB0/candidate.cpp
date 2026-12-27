// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F8BB0;
struct Object_1432F8BB0_1;
struct Object_1432F8BB0_2;
struct Object_1432F8BB0_3;
struct Object_1432F8BB0_4;
struct Object_1432F8BB0_5;
struct Object_1432F8BB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x2];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_1432F8BB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    unsigned int n14;                   // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xF];
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    char _unk0x34[0x4];
};
struct Object_1432F8BB0_2
{
    long long _unk0x00[2];
};
struct Object_1432F8BB0_3
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
    char _unk0x60[0x218];
    int n278;                           // 0x278
};
struct Object_1432F8BB0_4
{
    void* p00;                          // 0x00
};
struct Object_1432F8BB0_5
{
    void* p00;                          // 0x00
};
struct Interface_1432F8BB0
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
    virtual int vf23(void*, void*);
};

extern char g_00000001481A09D0[];   // 0x00000001481A09D0
extern char g_00000001481A09E8[];   // 0x00000001481A09E8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432F6BD0(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
extern "C" void* memcpy(void*, const void*, unsigned long long);

extern int g_00000001481A0918[];   // 0x00000001481A0918
extern int g_00000001481A0990[];   // 0x00000001481A0990
extern Object_1432F8BB0_2 g_00000001481A09A0[];   // 0x00000001481A09A0

// 0x00000001432F8BB0
void* sub_00000001432F8BB0(Object_1432F8BB0_3* pArg1, void* pArg2, Object_1432F8BB0* pArg3, Object_1432F8BB0_5* pArg4)
{
    int nLocal1 = g_00000001481A0918[(unsigned int)pArg3->n00];
    int nLocal2 = g_00000001481A0918[(unsigned int)pArg3->n01];
    int nLocal3 = g_00000001481A0918[(unsigned int)pArg3->n02];
    int nLocal4 = g_00000001481A0990[(unsigned int)pArg3->n03];
    int nLocal5 = pArg3->n08 > 1 ? (nLocal4 & 3) << 7 | 21 | 64 : (nLocal1 & 3) << 4 | (nLocal2 & 3) << 2 | nLocal3 & 3 | (nLocal4 & 3) << 7;
    Object_1432F8BB0_1 tLocal6;
    tLocal6.n00 = nLocal5;
    tLocal6.n04 = ((int*)g_00000001481A09D0)[(unsigned int)pArg3->n04];
    tLocal6.n08 = ((int*)g_00000001481A09D0)[(unsigned int)pArg3->n05];
    tLocal6.n0C = ((int*)g_00000001481A09D0)[(unsigned int)pArg3->n06];
    tLocal6.f10 = pArg3->f18;
    tLocal6.n14 = pArg3->n08;
    tLocal6.n18 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n0C];
    memcpy(&tLocal6.n1C, g_00000001481A09A0 + ((unsigned int)pArg3->n0D), 16);
    tLocal6.f2C = pArg3->f10;
    tLocal6.f30 = pArg1->n278 < 0xA000 ? 3.402823466e+38f : pArg3->f14;
    int nLocal7 = ((Interface_1432F8BB0*)pArg1->p58)->vf23(&tLocal6, pArg4);
    if (nLocal7 < 0)
    {
        void* pLocal8;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateSampler", ((Object_1432F8BB0_4*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal8, nLocal7))->p00, (void*)"CreateSamplerState Failed");
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pArg4->p00, pArg3->p20);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
