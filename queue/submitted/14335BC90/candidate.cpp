// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143321C30;
struct Object_14332E790;
struct Object_143362D60;
struct Object_14337D2F0;
struct Object_14337FF70;
struct Object_14337FFD0;
struct Object_143380000;
struct Object_143380000_1;
namespace pm_dx12 { struct DescriptorTableBounds; }
namespace pm_dx12 { struct DescriptorLayout; }
namespace pm_dx12 { struct Shader; }
struct Target_143362DD0;
struct Object_14335BC90;
struct Object_14335BC90_1;
struct Object_14335BC90_2;
struct Object_14335BC90_3;
struct Object_14335BC90_4;
struct Object_14335BC90_5;
struct Object_14335BC90_6;
struct Object_14335BC90_7;
struct Object_14335BC90_8;
struct Object_14335BC90_9;
struct Object_14335BC90_10;
struct Object_14335BC90_11;
struct Object_14335BC90_12;
struct Object_14335BC90_13;
struct Object_14335BC90_14;
struct Object_14335BC90_15;
struct Object_14335BC90_16;
struct Object_14335BC90_17;
struct Object_14335BC90_18;
struct Object_14335BC90_19;
struct Object_14335BC90_20;
struct Object_14335BC90_21;
struct Object_14335BC90_22;
struct Object_14335BC90_23;
struct Object_14335BC90_24;
struct Object_14335BC90_25;
struct Object_14335BC90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x68];
    void* p80;                              // 0x80
};
struct Object_14335BC90_11
{
    char _unk0x00[8];
};
struct Object_14335BC90_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    Object_14335BC90_11 a0A[8];
    char _unk0x4A[0x2];
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
    char _unk0x4F[0x1];
    int n50;                                // 0x50
    float f54;                              // 0x54
    float f58;                              // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    unsigned char n62;                      // 0x62
    unsigned char n63;                      // 0x63
    unsigned char n64;                      // 0x64
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
    unsigned char n67;                      // 0x67
    unsigned char n68;                      // 0x68
    unsigned char n69;                      // 0x69
    unsigned char n6A;                      // 0x6A
    unsigned char n6B;                      // 0x6B
    unsigned char n6C;                      // 0x6C
    unsigned char n6D;                      // 0x6D
    unsigned char n6E;                      // 0x6E
    char _unk0x6F[0x1];
    unsigned int n70;                       // 0x70
    unsigned char a74[8];
    unsigned char n7C;                      // 0x7C
    unsigned char n7D;                      // 0x7D
    char _unk0x7E[0x2];
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
};
struct Object_14335BC90_2
{
    void* _unk0x00[3];
};
struct Object_14335BC90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
};
struct Object_14335BC90_4
{
    long long _unk0x00[3];
};
struct Object_14335BC90_5
{
    char _unk0x00[0xA];
};
struct Object_14335BC90_6
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned int n28;                       // 0x28
};
struct Object_14335BC90_7
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x14F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x2F];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x3F];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x7];
    unsigned char n288;                     // 0x288
    char _unk0x289[0xF];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x17];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
};
struct Object_14335BC90_8
{
    char _unk0x00[0xA];
};
struct Object_14335BC90_9
{
    char _unk0x00[0xA];
};
struct Object_14335BC90_16
{
    long long _unk0x00[5];
};
struct Object_14335BC90_10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_14335BC90_16 a08[1];
};
struct Object_14335BC90_12
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
struct Object_14335BC90_13
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_14335BC90_14
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x23];
};
struct Object_14335BC90_15
{
    long long _unk0x00[5];
};
struct Object_14335BC90_17
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_14335BC90_18
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_14335BC90_19
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
};
struct Object_14335BC90_20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14335BC90_21
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14335BC90_22
{
    void* p00;                              // 0x00
};
struct Object_14335BC90_23
{
    long long _unk0x00[1];
};
struct Object_14335BC90_24
{
    void* p00;                              // 0x00
};
struct Object_14335BC90_25
{
    char _unk0x00[1];
};
struct Interface_14335BC90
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual int vf47(void*, void*, void*);
};

struct Object_143382DA0
{
    void* get(void*, void*);                // 0x0000000143382DA0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001481A4CC8[];   // 0x00000001481A4CC8
extern char g_00000001481A4D08[];   // 0x00000001481A4D08
extern char g_00000001481A4D20[];   // 0x00000001481A4D20
extern char g_00000001481A4D68[];   // 0x00000001481A4D68
extern char g_00000001481A4DE0[];   // 0x00000001481A4DE0
extern char g_00000001481AB0C0[];   // 0x00000001481AB0C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_000000014332E790(Object_14332E790*);   // 0x000000014332E790
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DB30(void*);   // 0x000000014336DB30
void* sub_000000014336E450(void*, void*);   // 0x000000014336E450
void* sub_000000014336EFD0(void*, void*, void*);   // 0x000000014336EFD0
void sub_000000014336F5B0(void*, void*);   // 0x000000014336F5B0
void sub_000000014336F7B0(void*, void*, void*);   // 0x000000014336F7B0
int sub_00000001433765E0(void*);   // 0x00000001433765E0
void sub_0000000143377000(void*, void*);   // 0x0000000143377000
void* sub_0000000143378A60(void*, void*, void*);   // 0x0000000143378A60
void* sub_000000014337D2F0(Object_14337D2F0*);   // 0x000000014337D2F0
void sub_000000014337EFE0(void*);   // 0x000000014337EFE0
void* sub_000000014337FF70(Object_14337FF70*, int*);   // 0x000000014337FF70
void sub_000000014337FFA0(void*, void*);   // 0x000000014337FFA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014337FFD0(Object_14337FFD0*, void**);   // 0x000000014337FFD0
void* sub_0000000143380000(Object_143380000*, Object_143380000_1*);   // 0x0000000143380000
void sub_0000000143380040(void*, void*);   // 0x0000000143380040
void sub_0000000143380080(void*, void*);   // 0x0000000143380080
void sub_00000001433800C0(void*, void*);   // 0x00000001433800C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001433800F0(void*, void*);   // 0x00000001433800F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143380560(void*);   // 0x0000000143380560
void* sub_0000000143380580(void*);   // 0x0000000143380580
void* sub_00000001433805A0(void*);   // 0x00000001433805A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433805C0(void*);   // 0x00000001433805C0
void* sub_00000001433805E0(void*);   // 0x00000001433805E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143380600(void*);   // 0x0000000143380600
void sub_0000000143391A20(void*);   // 0x0000000143391A20
void FillDescriptorTableBounds(pm_dx12::DescriptorTableBounds*, int, pm_dx12::DescriptorLayout*, long long, pm_dx12::Shader**);   // 0x00000001433993F0



struct alignas(8) Frame_14335BC90_3
{
    Object_14335BC90_7 tLocal9;
};

struct Desc_14335BC90
{
    unsigned long long n00;
    void* p08;
};

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x000000014335BC90
void* sub_000000014335BC90(Object_14335BC90* pArg1, void* pArg2, Object_14335BC90_1* pArg3, Object_14335BC90_24* pArg4)
{
    unsigned int nLocal40;
    unsigned int nLocal24;
    unsigned int nLocal42;
    Object_14335BC90_12* pLocal16;
    Object_14335BC90_6* pLocal5;
    Desc_14335BC90 tDesc;
    Frame_14335BC90_3 tFrame3;
#line 2412 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pArg1->p80, "m_device.d3dDevice2");
    Object_14335BC90_3* pLocal1 = (Object_14335BC90_3*)pArg3->p00;
    Object_14335BC90_2 tLocal2;
    sub_0000000143321C30((Object_143321C30*)(&tLocal2), pArg1->p10);
    void* pLocal3;
    sub_000000014336F5B0(&tLocal2, &pLocal3);
    void* pLocal4;
    sub_000000014336F7B0(&tLocal2, &pLocal4, (void*)(unsigned long long)pLocal1->n20);
    sub_000000014332E790((Object_14332E790*)(&tLocal2));
    pLocal5 = (Object_14335BC90_6*)sub_000000014336E450(&tLocal2, pLocal3);
    Object_14335BC90_4 tLocal6;
    Object_14335BC90_5 tLocal7;
    sub_0000000143377000(&tLocal6, sub_0000000143378A60(&tLocal7, pArg1, &pLocal5));
    pLocal5->p20 = sub_000000014336EFD0(&tLocal2, pLocal4, (void*)(unsigned long long)pLocal1->n20);
    pLocal5->n28 = pLocal1->n20;
    void* aLocal8[] = { pArg3->p88, pArg3->p90, pArg3->p98 };
    FillDescriptorTableBounds((pm_dx12::DescriptorTableBounds*)pLocal5->p20, pLocal1->n20, (pm_dx12::DescriptorLayout*)pLocal1->p18, (unsigned long long)(unsigned int)sub_00000001433765E0(aLocal8), (pm_dx12::Shader**)aLocal8);
    sub_000000014337D2F0((Object_14337D2F0*)(&tFrame3.tLocal9.n38));
    sub_000000014337FFD0((Object_14337FFD0*)(&tFrame3.tLocal9.n38), (void**)(&pLocal1->n10));
    Object_14335BC90_25 tLocal51 = {};
    unsigned char nLocal10;
    Object_14335BC90_8 tLocal11;
    sub_0000000143380040(&tFrame3.tLocal9.n48, ((Object_143382DA0*)(&nLocal10))->get(&tLocal11, pArg3->p88));
    Object_14335BC90_9 tLocal12;
    sub_0000000143380080(&tFrame3.tLocal9.n60, ((Object_143382DA0*)(&nLocal10))->get(&tLocal12, pArg3->p90));
    sub_0000000143380000((Object_143380000*)(&tFrame3.tLocal9.n78), (Object_143380000_1*)((Object_143382DA0*)(&nLocal10))->get(&tFrame3.tLocal9, pArg3->p98));
    ((Object_14335BC90_10*)sub_0000000143380560(&tFrame3.tLocal9.n90))->n00 = (pArg3->n08);
    ((Object_14335BC90_10*)sub_0000000143380560(&tFrame3.tLocal9.n90))->n04 = (pArg3->n09);
    unsigned int nLocal15 = 0;
    for (; nLocal15 < pArg3->n70; ++nLocal15)
    {
        pLocal16 = (Object_14335BC90_12*)(&pArg3->a0A[nLocal15]);
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n08 = (pLocal16->n00);
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n0C = 0;
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n10 = ((int*)g_00000001481A4D20)[((unsigned long long)(unsigned int)pLocal16->n01)];
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n14 = ((int*)g_00000001481A4D20)[((unsigned long long)(unsigned int)pLocal16->n02)];
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n18 = ((int*)g_00000001481A4D08)[((unsigned long long)(unsigned int)pLocal16->n03)];
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n1C = ((int*)g_00000001481A4D20)[((unsigned long long)(unsigned int)pLocal16->n04)];
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n20 = ((int*)g_00000001481A4D20)[((unsigned long long)(unsigned int)pLocal16->n05)];
        ((Object_14335BC90_13*)sub_0000000143380560(&tFrame3.tLocal9.n90))[nLocal15].n24 = ((int*)g_00000001481A4D08)[((unsigned long long)(unsigned int)pLocal16->n06)];
        *(int*)((char*)sub_0000000143380560(&tFrame3.tLocal9.n90) + (unsigned long long)nLocal15 * 40 + 40) = 4;
        *(unsigned char*)((char*)sub_0000000143380560(&tFrame3.tLocal9.n90) + (unsigned long long)nLocal15 * 40 + 44) = pLocal16->n07;
    }
    nLocal24 = pArg3->n70;
    for (; nLocal24 < 8; ++nLocal24)
    {
        tFrame3.tLocal9.n10 = 0;
        tFrame3.tLocal9.n14 = 0;
        tFrame3.tLocal9.n18 = 2;
        tFrame3.tLocal9.n1C = 1;
        tFrame3.tLocal9.n20 = 1;
        tFrame3.tLocal9.n24 = 2;
        tFrame3.tLocal9.n28 = 1;
        tFrame3.tLocal9.n2C = 1;
        tFrame3.tLocal9.n30 = 4;
        tFrame3.tLocal9.n34 = 15;
        *(Object_14335BC90_15*)(&((Object_14335BC90_10*)sub_0000000143380560(&tFrame3.tLocal9.n90))->a08[nLocal24]) = *(Object_14335BC90_15*)(&tFrame3.tLocal9.n10);
    }
    int nLocal25 = -1;
    sub_000000014337FF70((Object_14337FF70*)(&tFrame3.tLocal9.n1E0), &nLocal25);
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n00 = pArg3->n4C ? 2 : 3;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n04 = ((int*)g_00000001481A4D68)[((unsigned long long)(unsigned int)pArg3->n4D)];
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n08 = (pArg3->n4E);
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n0C = pArg3->n50;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->f10 = pArg3->f58;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->f14 = pArg3->f54;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n18 = !pArg3->n5C;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n1C = 0;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n20 = 0;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n24 = 0;
    ((Object_14335BC90_17*)sub_00000001433805C0(&tFrame3.tLocal9.n1E8))->n28 = 0;
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n00 = (pArg3->n60);
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n04 = pArg3->n61 != 0;
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n08 = ((int*)g_00000001481A4CC8)[((unsigned long long)(unsigned int)pArg3->n62)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n0C = (pArg3->n64);
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n10 = pArg3->n65;
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n11 = pArg3->n66;
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n14 = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n68)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n18 = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n69)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n1C = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n6A)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n20 = ((int*)g_00000001481A4CC8)[((unsigned long long)(unsigned int)pArg3->n67)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n24 = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n6C)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n28 = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n6D)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n2C = ((int*)g_00000001481A4DE0)[((unsigned long long)(unsigned int)pArg3->n6E)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n30 = ((int*)g_00000001481A4CC8)[((unsigned long long)(unsigned int)pArg3->n6B)];
    ((Object_14335BC90_18*)sub_00000001433805A0(&tFrame3.tLocal9.n218))->n34 = (pArg3->n63);
    pLocal5->n18 = 4;
    ((Object_14335BC90_19*)sub_00000001433805E0(&tFrame3.tLocal9.n258))->n20 = pArg3->n70;
    nLocal40 = 0;
    for (; nLocal40 < pArg3->n70; ++nLocal40)
    {
        ((int*)sub_00000001433805E0(&tFrame3.tLocal9.n258))[nLocal40] = g_00000001481A4510[((unsigned long long)(unsigned int)pArg3->a74[nLocal40])];
    }
    nLocal42 = pArg3->n70;
    for (; nLocal42 < 8; ++nLocal42)
    {
        ((int*)sub_00000001433805E0(&tFrame3.tLocal9.n258))[nLocal42] = 0;
    }
    sub_00000001433800F0(&tFrame3.tLocal9.n280, g_00000001481A4510 + ((unsigned int)pArg3->n7C));
    ((Object_14335BC90_20*)sub_0000000143380600(&tFrame3.tLocal9.n288))->n00 = (1 << pArg3->n7D);
    ((Object_14335BC90_20*)sub_0000000143380600(&tFrame3.tLocal9.n288))->n04 = 0;
    int nLocal44 = 0;
    sub_000000014337FFA0(&tFrame3.tLocal9.n298, &nLocal44);
    ((Object_14335BC90_21*)sub_0000000143380580(&tFrame3.tLocal9.n2A0))->p00 = 0;
    ((Object_14335BC90_21*)sub_0000000143380580(&tFrame3.tLocal9.n2A0))->p08 = 0;
    int nLocal45 = 0;
    sub_00000001433800C0(&tFrame3.tLocal9.n2B8, &nLocal45);
    tDesc.n00 = 648;
    tDesc.p08 = &tFrame3.tLocal9.n38;
    int nLocal49 = ((Interface_14335BC90*)pArg1->p80)->vf47(&tDesc, g_00000001481AB0C0, sub_000000014336DB30(&pLocal5->p10));
    if (nLocal49 < 0)
    {
        Object_14335BC90_23 tLocal50;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRenderPipeline", ((Object_14335BC90_22*)sub_0000000143362D60((Object_143362D60*)pArg1, &tLocal50, nLocal49))->p00, (void*)"CreatePipelineState Failed");
        sub_000000014337EFE0(&tLocal6);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal5->p10, (char const*)pArg3->p80);
    pArg4->p00 = pLocal5;
    sub_0000000143391A20(&tLocal6);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EFE0(&tLocal6);
    return pArg2;
}
