#include "D2Assert.h"
#include "malloc.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Object_14337C120;
struct Object_1433819F0_1;
struct Object_143384A40;
struct Object_143384A40_1;
struct Object_143385F30_1;
struct Target_143362DD0;
struct Object_14335A0F0;
struct Object_14335A0F0_1;
struct Object_14335A0F0_2;
struct Object_14335A0F0_3;
struct Object_14335A0F0_4;
struct Object_14335A0F0_5;
struct Object_14335A0F0_6;
struct Object_14335A0F0_7;
struct Object_14335A0F0_8;
struct Object_14335A0F0_9;
struct Object_14335A0F0_10;
struct Object_14335A0F0_11;
struct Object_14335A0F0_12;
struct Object_14335A0F0_13;
struct Object_14335A0F0_14;
struct Object_14335A0F0_15;
struct Object_14335A0F0_16;
struct Object_14335A0F0_17;
struct Object_14335A0F0_18;
struct Object_14335A0F0_19;
struct Object_14335A0F0_20;
struct Object_14335A0F0_21;
struct Object_14335A0F0_22;
struct Object_14335A0F0_23;
struct Object_14335A0F0_24;
struct Object_14335A0F0_25;
struct Object_14335A0F0_26;
struct Object_14335A0F0_27;
struct Object_14335A0F0_28;
struct Object_14335A0F0_29;
struct Object_14335A0F0_30;
struct Object_14335A0F0_31;
struct Object_14335A0F0_32;
struct Object_14335A0F0_33;
struct Object_14335A0F0_34;
struct Object_14335A0F0_35;
struct Object_14335A0F0_36;
struct Object_14335A0F0_37;
struct Object_14335A0F0_38;
struct Object_14335A0F0_39;
struct Object_14335A0F0_40;
struct Object_14335A0F0_41;
struct Object_14335A0F0_42;
struct Object_14335A0F0_43;
struct Object_14335A0F0_44;
struct Object_14335A0F0_45;
struct Object_14335A0F0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned int n28;                   // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14335A0F0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    char _unk0x2C[0x6C];
    void* p98;                          // 0x98
};
struct Object_14335A0F0_2
{
    long long _unk0x00[3];
};
struct Object_14335A0F0_3
{
    long long _unk0x00[2];
};
struct Object_14335A0F0_4
{
    void* _unk0x00[4];
};
struct Object_14335A0F0_5
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_6
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_7
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_8
{
    void* _unk0x00[4];
};
struct Object_14335A0F0_9
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_10
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_11
{
    void* _unk0x00[2];
};
struct Object_14335A0F0_12
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14335A0F0_13
{
    long long _unk0x00[2];
};
struct Object_14335A0F0_14
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14335A0F0_15
{
    void* p00;                          // 0x00
};
struct Object_14335A0F0_16
{
    long long _unk0x00[5];
};
struct Object_14335A0F0_17
{
};
struct Object_14335A0F0_18
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14335A0F0_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14335A0F0_20
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_21
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14335A0F0_22
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_23
{
    void* _unk0x00[3];
};
struct Object_14335A0F0_24
{
    long long _unk0x00[3];
};
struct Object_14335A0F0_25
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14335A0F0_26
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_14335A0F0_27
{
    long long _unk0x00[3];
};
struct Object_14335A0F0_28
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0xC];
};
struct Object_14335A0F0_29
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x1C];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_14335A0F0_30
{
};
struct Object_14335A0F0_31
{
    long long _unk0x00[7];
};
struct Object_14335A0F0_32
{
    long long _unk0x00[3];
};
struct Object_14335A0F0_33
{
    char _unk0x00[0x12];
};
struct Object_14335A0F0_34
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_14335A0F0_35
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_14335A0F0_36
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14335A0F0_37
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_14335A0F0_38
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14335A0F0_39
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_14335A0F0_40
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned int n50;                   // 0x50
    unsigned int n54;                   // 0x54
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_14335A0F0_41
{
    void* p00;                          // 0x00
};
struct Object_14335A0F0_42
{
    long long _unk0x00[1];
};
struct Object_14335A0F0_43
{
    long long _unk0x00[2];
};
struct Object_14335A0F0_44
{
    long long _unk0x00[1];
};
struct Object_14335A0F0_45
{
    void* p00;                          // 0x00
};
struct Interface_14335A0F0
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual int vf62(void*, void*, void*);
};
struct Interface_14335A0F0_1
{
    virtual void vf0(void*, void*);
};
struct Interface_14335A0F0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*);
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
extern char g_00000001481AB188[];   // 0x00000001481AB188
extern char g_00000001481AB1A0[];   // 0x00000001481AB1A0
extern char g_0000000149ABC870[];   // 0x0000000149ABC870
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DB70(void*);   // 0x000000014336DB70
void* sub_000000014336DB80(void*);   // 0x000000014336DB80
void* sub_000000014336E3D0(void*);   // 0x000000014336E3D0
void sub_0000000143376F80(void*, void*);   // 0x0000000143376F80
void sub_0000000143377280(void*, void*);   // 0x0000000143377280
void* sub_00000001433775B0(void*);   // 0x00000001433775B0
void sub_00000001433781D0(void*, void*);   // 0x00000001433781D0
void* sub_00000001433789F0(void*, void*);   // 0x00000001433789F0
void sub_0000000143378BA0(void*, void*, void*);   // 0x0000000143378BA0
void* sub_00000001433790B0(void*, void*, void*);   // 0x00000001433790B0
void sub_00000001433790F0(void*, void*);   // 0x00000001433790F0
void* sub_000000014337ABE0(void*);   // 0x000000014337ABE0
void* sub_000000014337AC30(void*);   // 0x000000014337AC30
void* sub_000000014337AC70(void*);   // 0x000000014337AC70
void* sub_000000014337ACD0(void*);   // 0x000000014337ACD0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337BF30(void*);   // 0x000000014337BF30
void sub_000000014337BF80(void*);   // 0x000000014337BF80
void sub_000000014337C0F0(void*);   // 0x000000014337C0F0
void* sub_000000014337C120(Object_14337C120*, unsigned long long, void*);   // 0x000000014337C120
void sub_000000014337C230(void*, void*, void*);   // 0x000000014337C230
void sub_000000014337C320(void*);   // 0x000000014337C320
void sub_000000014337C350(void*, void*, void*);   // 0x000000014337C350
void sub_000000014337C530(void*, void*, void*);   // 0x000000014337C530
void sub_000000014337C620(void*);   // 0x000000014337C620
void sub_000000014337EF60(void*);   // 0x000000014337EF60
void sub_000000014337F2A0(void*);   // 0x000000014337F2A0
void sub_000000014337F430(void*);   // 0x000000014337F430
void sub_000000014337F450(void*);   // 0x000000014337F450
void sub_000000014337F530(void*);   // 0x000000014337F530
void sub_000000014337F570(void*);   // 0x000000014337F570
void sub_000000014337F590(void*);   // 0x000000014337F590
void sub_000000014337F5B0(void*);   // 0x000000014337F5B0
void sub_000000014337F5F0(void*);   // 0x000000014337F5F0
void sub_000000014337F610(void*);   // 0x000000014337F610
bool sub_00000001433801A0(void*, void*);   // 0x00000001433801A0
bool sub_00000001433801F0(void*, void*);   // 0x00000001433801F0
void* sub_00000001433803A0(void*, void*);   // 0x00000001433803A0
void* sub_0000000143380480(void*, void*);   // 0x0000000143380480
void* sub_0000000143380620(void*);   // 0x0000000143380620
void* sub_0000000143380670(void*);   // 0x0000000143380670
void sub_0000000143380690(void*);   // 0x0000000143380690
void* sub_00000001433819F0(Object_1433819F0_1*, int, void*);   // 0x00000001433819F0
void* sub_00000001433828B0(void*, void*, void*);   // 0x00000001433828B0
void sub_0000000143384A40(Object_143384A40_1*, Object_143384A40*, void*);   // 0x0000000143384A40
void* sub_0000000143385E90(void*, void*, void*);   // 0x0000000143385E90
void* sub_0000000143385F30(Object_143385F30_1*, void*);   // 0x0000000143385F30
// iblis: differs the caller takes 8 bytes
void sub_0000000143391B00(void*);   // 0x0000000143391B00
void sub_00000001433B2850(void*, void*);   // 0x00000001433B2850
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001433B2DD0(void*);   // 0x00000001433B2DD0
void* sub_00000001433B2DF0(void*);   // 0x00000001433B2DF0
void* sub_00000001433B2E10(void*);   // 0x00000001433B2E10
void* sub_00000001433B2E30(void*);   // 0x00000001433B2E30
void* sub_00000001433B2E70(void*);   // 0x00000001433B2E70
void sub_00000001433B3410(void*, void*);   // 0x00000001433B3410
void* sub_00000001433B3480(void*, void*);   // 0x00000001433B3480
void sub_00000001433B3780(void*, void*, void*);   // 0x00000001433B3780
void sub_00000001433B46F0(void*, void*);   // 0x00000001433B46F0
void sub_00000001433B5A40(void*, void*);   // 0x00000001433B5A40
void sub_00000001433B5D50(void*, void*);   // 0x00000001433B5D50
int sub_00000001433B5E70(void*);   // 0x00000001433B5E70
int sub_00000001433B5EB0(void*);   // 0x00000001433B5EB0
extern "C" unsigned long long strlen(const char*);

// 0x000000014335A0F0
void* sub_000000014335A0F0(Object_14335A0F0_1* pArg1, void* pArg2, Object_14335A0F0* pArg3, Object_14335A0F0_45* pArg4)
{
    Object_14335A0F0_21* pLocal1 = (Object_14335A0F0_21*)pArg3->p10;
    Object_14335A0F0_40* pLocal2 = (Object_14335A0F0_40*)sub_000000014336E3D0(pArg1->p10);
    Object_14335A0F0_3 tLocal4;
    Object_14335A0F0_2 tLocal3;
    sub_0000000143377280(&tLocal3, sub_00000001433790B0(&tLocal4, pArg1, &pLocal2));
    Object_14335A0F0_4 tLocal5;
    sub_000000014337BF80(&tLocal5);
    Object_14335A0F0_5 tLocal6;
    sub_000000014337C320(&tLocal6);
    Object_14335A0F0_6 tLocal7;
    unsigned char nLocal8;
    sub_000000014337C120((Object_14337C120*)(&tLocal7), (unsigned long long)pArg3->n28, sub_000000014337ABE0(&nLocal8));
    unsigned char nLocal10;
    Object_14335A0F0_7 tLocal9;
    sub_000000014337C120((Object_14337C120*)(&tLocal9), (unsigned long long)pArg3->n38, sub_000000014337ABE0(&nLocal10));
    Object_14335A0F0_8 tLocal11;
    sub_000000014337BF30(&tLocal11);
    Object_14335A0F0_9 tLocal12;
    sub_000000014337C0F0(&tLocal12);
    unsigned char nLocal14;
    Object_14335A0F0_10 tLocal13;
    sub_000000014337C350(&tLocal13, (void*)(unsigned long long)pArg3->n38, sub_000000014337AC70(&nLocal14));
    void* pLocal15;
    sub_00000001433790F0(&pLocal15, &tLocal5);
    Object_14335A0F0_11 tLocal16;
    sub_0000000143378BA0(&tLocal16, &tLocal11, &tLocal12);
    Object_14335A0F0_12* pLocal17 = (Object_14335A0F0_12*)(&pArg3->n18);
    void* pLocal18 = sub_0000000143385F30((Object_143385F30_1*)(&pLocal15), pLocal17->p08);
    void* pLocal19 = pLocal18;
    sub_0000000143384A40((Object_143384A40_1*)(&tLocal16), (Object_143384A40*)pLocal17->p00, pLocal18);
    unsigned int nLocal20 = 0;
    for (; nLocal20 < pArg3->n28; ++nLocal20)
    {
        Object_14335A0F0_14* pLocal21 = (Object_14335A0F0_14*)((Object_14335A0F0_13*)pArg3->p30 + nLocal20);
        void* pLocal22 = sub_0000000143385F30((Object_143385F30_1*)(&pLocal15), pLocal21->p08);
        ((Object_14335A0F0_15*)sub_00000001433803A0(&tLocal7, (void*)(unsigned long long)nLocal20))->p00 = pLocal22;
        sub_0000000143384A40((Object_143384A40_1*)(&tLocal16), (Object_143384A40*)pLocal21->p00, pLocal22);
    }
    unsigned int nLocal23 = 0;
    for (; nLocal23 < pArg3->n38; ++nLocal23)
    {
        Object_14335A0F0_19* pLocal24 = (Object_14335A0F0_19*)((Object_14335A0F0_16*)pArg3->p40 + nLocal23);
        Object_14335A0F0_18* pLocal25 = (Object_14335A0F0_18*)sub_0000000143380480(&tLocal13, (void*)(unsigned long long)nLocal23);
        char aLocal26[32];
        sub_00000001403440A0(aLocal26, (void*)"HitGroup%u", nLocal23);
        Object_14335A0F0_17 tLocal28 = {};
        void* pLocal27 = sub_00000001433828B0(&tLocal28, _alloca(strlen((const char*)aLocal26) * 2 + 2), aLocal26);
        pLocal25->p00 = pLocal27;
        pLocal25->n08 = ((int*)g_0000000149ABC870)[(unsigned int)pLocal24->n00];
        pLocal25->p10 = sub_0000000143385F30((Object_143385F30_1*)(&pLocal15), pLocal24->p18);
        pLocal25->p18 = sub_0000000143385F30((Object_143385F30_1*)(&pLocal15), pLocal24->p10);
        pLocal25->p20 = sub_0000000143385F30((Object_143385F30_1*)(&pLocal15), pLocal24->p20);
        ((Object_14335A0F0_15*)sub_00000001433803A0(&tLocal9, (void*)(unsigned long long)nLocal23))->p00 = pLocal27;
        sub_0000000143384A40((Object_143384A40_1*)(&tLocal16), (Object_143384A40*)pLocal24->p08, pLocal27);
    }
    unsigned int nLocal29 = sub_00000001433B5E70(&tLocal11);
    unsigned int nLocal30 = pArg3->n00 + 5 + pArg3->n38 + nLocal29 * 2;
    Object_14335A0F0_20 tLocal31;
    unsigned char nLocal32;
    sub_000000014337C530(&tLocal31, (void*)(unsigned long long)nLocal30, sub_000000014337ACD0(&nLocal32));
    void* pLocal33 = sub_00000001433B2E70(&tLocal31);
    void* pLocal34;
    sub_00000001433781D0(&pLocal34, &pLocal33);
    int nLocal35 = 0;
    sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 0, &nLocal35);
    sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 1, &pLocal1->n10);
    Object_14335A0F0_22 tLocal36;
    sub_000000014337C620(&tLocal36);
    sub_00000001433B5A40(&tLocal36, (void*)(unsigned long long)nLocal29);
    void* pLocal37 = &tLocal11;
    Object_14335A0F0_23 tLocal38;
    sub_00000001433B2850(pLocal37, &tLocal38);
    Object_14335A0F0_24 tLocal39;
    sub_00000001433B3410(pLocal37, &tLocal39);
    for (; sub_00000001433801A0(&tLocal38, &tLocal39); sub_0000000143380690(&tLocal38))
    {
        Object_14335A0F0_25* pLocal40 = (Object_14335A0F0_25*)sub_0000000143380670(&tLocal38);
        void* pLocal41 = pLocal40;
        void* pLocal42 = &pLocal40->n08;
        Object_14335A0F0_26* pLocal43 = (Object_14335A0F0_26*)sub_00000001433775B0(&tLocal36);
        pLocal43->p00 = sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 2, pLocal41);
        pLocal43->n08 = sub_00000001433B5EB0(pLocal42);
        pLocal43->p10 = sub_00000001433B2DF0(pLocal42);
        sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 7, pLocal43);
    }
    Object_14335A0F0_27 tLocal44;
    unsigned char nLocal45;
    sub_000000014337C230(&tLocal44, (void*)(unsigned long long)pArg3->n00, sub_000000014337AC30(&nLocal45));
    Object_14335A0F0_35* pLocal46 = (Object_14335A0F0_35*)sub_00000001433B2E10(&tLocal44);
    unsigned int nLocal47 = 0;
    unsigned int nLocal48 = 0;
    for (; nLocal48 < pArg3->n00; ++nLocal48)
    {
        nLocal47 += ((Object_14335A0F0_28*)pArg3->p08)[nLocal48].n30;
    }
    sub_00000001433B5D50(&tLocal6, (void*)(unsigned long long)nLocal47);
    void* pLocal49 = sub_00000001433B2E30(&tLocal6);
    unsigned int nLocal50 = 0;
    for (; nLocal50 < pArg3->n00; ++nLocal50)
    {
        Object_14335A0F0_29* pLocal51 = (Object_14335A0F0_29*)((Object_14335A0F0_28*)pArg3->p08 + nLocal50);
        unsigned int nLocal52 = 0;
        unsigned int nLocal53 = 0;
        for (; nLocal53 < pLocal51->n30; ++nLocal53)
        {
            Object_14335A0F0_30 tLocal55 = {};
            Object_14335A0F0_31 tLocal54;
            unsigned char nLocal56;
            Part_14337E900(&tLocal54, sub_0000000143385E90(&tLocal55, _alloca(strlen((const char*)((long long*)pLocal51->p38)[nLocal53]) * 2 + 2), (void*)((long long*)pLocal51->p38)[nLocal53]), sub_000000014337AD30(&nLocal56));
            Object_14335A0F0_32 tLocal57;
            sub_00000001433B3780(&tLocal5, &tLocal57, &tLocal54);
            ((Held_14337E900*)(&tLocal54))->Held_14337E900::~Held_14337E900();
            Object_14335A0F0_33 tLocal58;
            if (sub_00000001433801F0(&tLocal57, sub_00000001433B3480(&tLocal5, &tLocal58)))
            {
                ((Object_14335A0F0_34*)pLocal49)[nLocal52].p00 = sub_00000001433B29D0(sub_0000000143380620(&tLocal57));
                ((Object_14335A0F0_34*)pLocal49)[nLocal52].p08 = 0;
                ((Object_14335A0F0_34*)pLocal49)[nLocal52].n10 = 0;
                ++nLocal52;
            }
        }
        if (nLocal52)
        {
            pLocal46->p00 = pLocal51->p08;
            pLocal46->p08 = (void*)(unsigned long long)pLocal51->n10;
            pLocal46->n10 = nLocal52;
            pLocal46->p18 = pLocal49;
            sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 5, pLocal46);
            pLocal46 = (Object_14335A0F0_35*)(&pLocal46->n20);
        }
        pLocal49 = &((Object_14335A0F0_34*)pLocal49)[nLocal52].p00;
    }
    Object_14335A0F0_36 tLocal59;
    tLocal59.n00 = pArg3->n4C;
    tLocal59.n04 = pArg3->n48;
    Object_14335A0F0_37 tLocal60;
    tLocal60.p00 = sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 9, &tLocal59);
    tLocal60.n08 = sub_00000001433B5EB0(&tLocal12);
    tLocal60.p10 = sub_00000001433B2DF0(&tLocal12);
    sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 7, &tLocal60);
    if (pArg1->n28 >= 11)
    {
        Object_14335A0F0_38 tLocal61;
        tLocal61.n00 = pArg3->n50;
        tLocal61.n04 = 0;
        sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 12, &tLocal61);
    }
    else
    {
        int nLocal62 = pArg3->n50;
        sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 10, &nLocal62);
    }
    unsigned int nLocal63 = 0;
    for (; nLocal63 < pArg3->n38; ++nLocal63)
    {
        sub_00000001433819F0((Object_1433819F0_1*)(&pLocal34), 11, sub_0000000143380480(&tLocal13, (void*)(unsigned long long)nLocal63));
    }
#line 2129 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT((long long)((char*)pLocal33 - (char*)sub_00000001433B2E70(&tLocal31)) >> 4 == (unsigned long long)nLocal30, "uintptr_t(nextSubobject - subobjects.data()) == uintptr_t(subobjectCount)");
    Object_14335A0F0_39 tLocal64;
    tLocal64.n04 = nLocal30;
    tLocal64.p08 = sub_00000001433B2E70(&tLocal31);
    tLocal64.n00 = 3;
    int nLocal65 = ((Interface_14335A0F0*)pArg1->p98)->vf62(&tLocal64, g_00000001481AB188, sub_000000014336DB70(&pLocal2->p10));
    if (nLocal65 < 0)
    {
        Object_14335A0F0_42 tLocal66;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateRaytracingPipeline", ((Object_14335A0F0_41*)sub_0000000143362D60((Object_143362D60*)pArg1, &tLocal66, nLocal65))->p00, (void*)"CreateStateObject Failed");
        sub_000000014337F570(&tLocal44);
        sub_000000014337F610(&tLocal36);
        sub_000000014337F5F0(&tLocal31);
        sub_000000014337F5B0(&tLocal13);
        sub_000000014337F530(&tLocal12);
        sub_000000014337F430(&tLocal11);
        sub_000000014337F530(&tLocal9);
        sub_000000014337F530(&tLocal7);
        sub_000000014337F590(&tLocal6);
        sub_000000014337F450(&tLocal5);
        sub_000000014337F2A0(&tLocal3);
        return pArg2;
    }
    void* pLocal67 = 0;
    Object_14335A0F0_44 tLocal69;
    Object_14335A0F0_43 tLocal68;
    sub_0000000143376F80(&tLocal68, sub_00000001433789F0(&tLocal69, &pLocal67));
    ((Interface_14335A0F0_1*)pLocal2->p10)->vf0(g_00000001481AB1A0, sub_000000014336DB80(&pLocal67));
    pLocal2->p18 = ((Interface_14335A0F0_2*)pLocal67)->vf3(pLocal19);
    unsigned int nLocal70 = 0;
    for (; nLocal70 < pArg3->n28; ++nLocal70)
    {
        void* pLocal71 = ((Interface_14335A0F0_2*)pLocal67)->vf3(((Object_14335A0F0_15*)sub_00000001433803A0(&tLocal7, (void*)(unsigned long long)nLocal70))->p00);
        sub_00000001433B46F0(&pLocal2->n20, &pLocal71);
    }
    unsigned int nLocal72 = 0;
    for (; nLocal72 < pArg3->n38; ++nLocal72)
    {
        void* pLocal73 = ((Interface_14335A0F0_2*)pLocal67)->vf3(((Object_14335A0F0_15*)sub_00000001433803A0(&tLocal9, (void*)(unsigned long long)nLocal72))->p00);
        sub_00000001433B46F0(&pLocal2->n38, &pLocal73);
    }
    pLocal2->n50 = pArg3->n28;
    pLocal2->n54 = pArg3->n38;
    pLocal2->p58 = pLocal2->p18;
    pLocal2->p60 = sub_00000001433B2DD0(&pLocal2->n20);
    pLocal2->p68 = sub_00000001433B2DD0(&pLocal2->n38);
    sub_000000014337EF60(&tLocal68);
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal2->p10, (char const*)pArg3->p58);
    pArg4->p00 = pLocal2;
    sub_0000000143391B00(&tLocal3);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F570(&tLocal44);
    sub_000000014337F610(&tLocal36);
    sub_000000014337F5F0(&tLocal31);
    sub_000000014337F5B0(&tLocal13);
    sub_000000014337F530(&tLocal12);
    sub_000000014337F430(&tLocal11);
    sub_000000014337F530(&tLocal9);
    sub_000000014337F530(&tLocal7);
    sub_000000014337F590(&tLocal6);
    sub_000000014337F450(&tLocal5);
    sub_000000014337F2A0(&tLocal3);
    return pArg2;
}
