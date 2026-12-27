// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_143362D60;
struct Target_143362DD0;
struct Object_14335F2E0;
struct Object_14335F2E0_1;
struct Object_14335F2E0_2;
struct Object_14335F2E0_3;
struct Object_14335F2E0_4;
struct Object_14335F2E0_5;
struct Object_14335F2E0_6;
struct Object_14335F2E0_7;
struct Object_14335F2E0_8;
struct Object_14335F2E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x258];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_14335F2E0_1
{
    void* p00;                              // 0x00
};
struct Object_14335F2E0_2
{
    void* _unk0x00[3];
};
struct Object_14335F2E0_3
{
    void* _unk0x00[2];
};
struct Object_14335F2E0_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14335F2E0_5
{
    void* p00;                              // 0x00
};
struct Object_14335F2E0_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};
struct alignas(8) Object_14335F2E0_7
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    unsigned short n1C;                     // 0x1C
    unsigned short n1E;                     // 0x1E
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xB];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    void* p88;                              // 0x88
    char _unk0x90[0x8];
};
struct Object_14335F2E0_8
{
    void* p00;                              // 0x00
};
struct Interface_14335F2E0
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
    virtual void vf25(void*, int, int, void*);
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual int vf32(void*, void*, void*);
};
struct Interface_14335F2E0_1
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
    virtual void vf10(void*);
};

extern char g_00000001481AB080[];   // 0x00000001481AB080
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
int sub_0000000141023070(int, int);   // 0x0000000141023070
void sub_0000000142CBC660(void*, int);   // 0x0000000142CBC660
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
unsigned char sub_0000000143364A60(int);   // 0x0000000143364A60
void* sub_000000014336DB50(void*);   // 0x000000014336DB50
void* sub_000000014336E730(void*);   // 0x000000014336E730
void sub_0000000143376E00(void*, void*);   // 0x0000000143376E00
void* sub_00000001433786A0(void*, void*, void*);   // 0x00000001433786A0
void sub_000000014337EDA0(void*);   // 0x000000014337EDA0
int sub_0000000143380780(int, int);   // 0x0000000143380780
int sub_0000000143386690(int);   // 0x0000000143386690
int sub_00000001433866E0(int, int);   // 0x00000001433866E0
void sub_0000000143386740(void*, int);   // 0x0000000143386740
void sub_000000014338B7B0(void*, void*);   // 0x000000014338B7B0
void sub_0000000143391960(void*);   // 0x0000000143391960
void sub_000000014339FA40(void*, void*, void*, void*);   // 0x000000014339FA40
bool pmToSampleCount(int);   // 0x00000001433CB490
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014335F2E0
void* sub_000000014335F2E0(Object_14335F2E0* pArg1, void* pArg2, Object_14335F2E0_4* pArg3, Object_14335F2E0_8* pArg4)
{
    if (pArg1->p70)
    {
        void* pLocal2;
        void* pLocal1 = &pLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateTexture", ((Object_14335F2E0_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Shared Textures Unsupported");
        return pArg2;
    }
    Object_14335F2E0_6* pLocal3 = (Object_14335F2E0_6*)sub_000000014336E730(pArg1->p10);
    Object_14335F2E0_2 tLocal4;
    Object_14335F2E0_3 tLocal5;
    sub_0000000143376E00(&tLocal4, sub_00000001433786A0(&tLocal5, pArg1, &pLocal3));
    void* pLocal6 = 0;
    int nLocal7 = ((Interface_14335F2E0*)pArg1->p68)->vf32(pArg3->p00, g_00000001481AB080, sub_000000014336DB50(&pLocal6));
    if (nLocal7 < 0)
    {
        void* pLocal8;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateTexture", ((Object_14335F2E0_5*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal8, nLocal7))->p00, (void*)"OpenSharedHandle Failed");
        sub_000000014337EDA0(&tLocal4);
        return pArg2;
    }
    pLocal3->p10 = pLocal6;
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal3->p10, (char const*)pArg3->p08);
    Object_14335F2E0_7 tLocal9;
    ((Interface_14335F2E0_1*)pLocal6)->vf10(&tLocal9);
    sub_000000014101D820((Object_14101D820*)(&tLocal9.n38));
    tLocal9.n40 = sub_0000000143364A60(tLocal9.n20);
    tLocal9.n4C = tLocal9.n10;
    tLocal9.n50 = tLocal9.n18;
    tLocal9.n5C = tLocal9.n1E;
    tLocal9.n60 = (unsigned char)pmToSampleCount(tLocal9.n24);
    tLocal9.n3C = sub_0000000141023070(sub_0000000141023070(1, 8), 16);
    if (sub_0000000143380780(tLocal9.n30, 4))
    {
        sub_0000000142CBC660(&tLocal9.n3C, 2);
    }
    if (sub_0000000143380780(tLocal9.n30, sub_00000001433866E0(1, 2)))
    {
        sub_0000000142CBC660(&tLocal9.n3C, 4);
    }
    if (sub_0000000143380780(tLocal9.n30, 8))
    {
        sub_0000000143386740(&tLocal9.n3C, sub_0000000143386690(1));
    }
    switch (tLocal9.n00)
    {
    case 2:
        tLocal9.n38 = 0;
        break;
    case 3:
        tLocal9.n38 = 2;
        break;
    case 4:
        tLocal9.n38 = 8;
        break;
    default:
    {
            void* pLocal11;
        void* pLocal10 = &pLocal11;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateTexture", ((Object_14335F2E0_1*)sub_000000014101D360((Object_14101D360*)pLocal10, 1))->p00, (void*)"Unsupported shared resource: %u", tLocal9.n00);
        sub_000000014337EDA0(&tLocal4);
        return pArg2;
    }
    }
    if (tLocal9.n00 == 4)
    {
        tLocal9.n54 = tLocal9.n1C;
        tLocal9.n58 = 1;
    }
    else
    {
        tLocal9.n54 = 1;
        tLocal9.n58 = tLocal9.n1C;
    }
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&pLocal3->n18), (Object_1432B3BE0_1*)(&tLocal9.n38));
    ((Interface_14335F2E0*)pArg1->p68)->vf25(&tLocal9.p88, 0, 1, &tLocal9);
    sub_000000014339FA40(&pLocal3->n28, pLocal3->p10, tLocal9.p88, 0);
    sub_000000014338B7B0(&pArg1->n2D0, &pLocal3->n28);
    pLocal3->p68 = &pLocal3->n28;
    pArg4->p00 = pLocal3;
    sub_0000000143391960(&tLocal4);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EDA0(&tLocal4);
    return pArg2;
}
