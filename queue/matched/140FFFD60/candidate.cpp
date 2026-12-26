// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101C9F0;
struct Object_142EC00B0;
struct Object_142EF4B00_1;
struct Object_142EF5C00_1;
struct Object_142EF7370_2;
struct sub_0000000142E707A0_Record;
struct Object_140FFFD60;
struct Object_140FFFD60_1;
struct Object_140FFFD60_2;
struct Object_140FFFD60_3;
struct Object_140FFFD60_4;
struct Object_140FFFD60_5;
struct Object_140FFFD60_6;
struct Object_140FFFD60_7;
struct Object_140FFFD60_8;
struct Object_140FFFD60_9;
struct Object_140FFFD60
{
    long long _unk0x00[28];
};
struct Object_140FFFD60_1
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_140FFFD60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned long long n68;             // 0x68
    unsigned int n70;                   // 0x70
    unsigned int n74;                   // 0x74
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0xB];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0xB];
};
struct Object_140FFFD60_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140FFFD60_4
{
    unsigned int n00;                   // 0x00
};
struct Object_140FFFD60_5
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140FFFD60_6
{
    int _unk0x00[3];
};
struct Object_140FFFD60_7
{
    unsigned int n00;                   // 0x00
};
struct Object_140FFFD60_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140FFFD60_9
{
};
struct Interface_140FFFD60
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, unsigned char, void*);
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
    virtual void* vf13(void*, int, int);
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
    virtual void vf42(void*, void*);
};
struct Interface_140FFFD60_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6(void*);
    virtual void vf7();
    virtual void vf8(void*);
};

struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* _unk0x00[1];
};
extern void* g_0000000145DB7C08;   // 0x0000000145DB7C08
extern void* g_000000014A96B770;   // 0x000000014A96B770
extern void* g_000000014AFC50C0;   // 0x000000014AFC50C0
extern Object_142EF7370_2 g_000000014AFC5148[];   // 0x000000014AFC5148
extern unsigned int g_000000014AFC53E8;   // 0x000000014AFC53E8
extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
void* sub_0000000140490630(void*, void*);   // 0x0000000140490630
void* sub_00000001404906D0(void*, void*);   // 0x00000001404906D0
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000140FFCDB0();   // 0x0000000140FFCDB0
void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
int bcAlignUp(int, int);   // 0x00000001410173A0
void sub_0000000141017700(void*, void*);   // 0x0000000141017700
void* sub_0000000141019DF0(void*, void*, void*);   // 0x0000000141019DF0
void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void sub_000000014101DE20(void*);   // 0x000000014101DE20
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
bool sub_00000001410201C0(void*, unsigned short);   // 0x00000001410201C0
// iblis: differs the caller takes one byte
void* sub_0000000141024610(void*);   // 0x0000000141024610
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC00B0(Object_142EC00B0*, void*);   // 0x0000000142EC00B0
void sub_0000000142EF4B00(Object_142EF4B00_1*);   // 0x0000000142EF4B00
void sub_0000000142EF4BB0(void*, void*);   // 0x0000000142EF4BB0
bool sub_0000000142EF4C10(void*);   // 0x0000000142EF4C10
void sub_0000000142EF5040(void*, void*, void*, void*);   // 0x0000000142EF5040
void sub_0000000142EF5C00(Object_142EF5C00_1*, void*, unsigned char, unsigned char, int);   // 0x0000000142EF5C00
int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040

// 0x0000000140FFFD60
void* sub_0000000140FFFD60(void* pArg1, Object_140FFFD60_3* pArg2, Object_140FFFD60_4* pArg3)
{
    if (!g_000000014A96B770)
    {
        sub_00000001404906D0(pArg1, 0);
        return pArg1;
    }
    void* pLocal1 = sub_0000000140FFCDB0();
    Object_140FFFD60_1* pLocal2 = (Object_140FFFD60_1*)((Object_140FFFD60*)g_000000014AFC5148 + g_000000014AFC53E8);
    ((Interface_140FFFD60*)pLocal1)->vf42(pLocal2->p00, g_0000000145DB7C08);
    void* pLocal3 = sub_0000000140FFCEB0();
    unsigned char nLocal4 = (unsigned char)sub_0000000142EF4C10(pLocal3);
    if (!nLocal4)
    {
        sub_0000000142EF4B00((Object_142EF4B00_1*)pLocal3);
    }
    Object_140FFFD60_2 tLocal5;
    sub_0000000141017700(&tLocal5.n40, sub_0000000141019DF0(&tLocal5.n58, &nLocal4, &pLocal3));
    void* pLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    void* pLocal9 = sub_0000000140FFD0A0();
    pArg2->n00 = *(int*)((char*)&pLocal9 + 0);
    ;
    pArg3->n00 = (*(unsigned int*)((char*)&pLocal9 + 4));
    nLocal7 = sub_00000001433C8040(((Object_140FFFD60_5*)sub_0000000142B782F0())->n88);
    nLocal8 = bcAlignUp(pArg2->n00 * nLocal7, 0x400);
    sub_000000014101C9F0((Object_14101C9F0*)(&tLocal5));
    sub_000000014101EE10(&tLocal5.n18, (void*)"Screenshot");
    tLocal5.n00 = 1;
    tLocal5.n04 = 0x800;
    tLocal5.n0C = pArg3->n00 * nLocal8;
    if (sub_000000014101F7F0((unsigned char*)((Interface_140FFFD60*)pLocal1)->vf2(&tLocal5.n20, &tLocal5, 11, &pLocal6)))
    {
        tLocal5.n90 = 0;
        tLocal5.n94 = nLocal8;
        tLocal5.n70 = pArg2->n00;
        tLocal5.n74 = pArg3->n00;
        tLocal5.n78 = 1;
        *(Object_140FFFD60_6*)(&tLocal5.nAC) = *(Object_140FFFD60_6*)(&tLocal5.n70);
        tLocal5.n9C = 0;
        tLocal5.n80 = 0;
        tLocal5.n84 = 0;
        tLocal5.n88 = 0;
        *(Object_140FFFD60_6*)(&tLocal5.nA0) = *(Object_140FFFD60_6*)(&tLocal5.n80);
        tLocal5.n98 = 0;
        sub_0000000142EF5C00((Object_142EF5C00_1*)pLocal3, g_000000014A96B770, 10, 12, -1);
        sub_0000000142EF5040(pLocal3, g_000000014A96B770, pLocal6, &tLocal5.n90);
        sub_0000000142EF5C00((Object_142EF5C00_1*)pLocal3, g_000000014A96B770, 12, 10, -1);
    }
    else
    {
        sub_00000001404906D0(pArg1, 0);
        sub_000000014101DE20(&tLocal5.n40);
        return pArg1;
    }
    sub_0000000142EF4BB0(pLocal3, &tLocal5.n28);
    ((Interface_140FFFD60_1*)g_000000014AFC50C0)->vf8(sub_0000000141024610(pLocal3));
    ((Interface_140FFFD60_1*)g_000000014AFC50C0)->vf5(&tLocal5.n30);
    ((Interface_140FFFD60_1*)g_000000014AFC50C0)->vf6(&tLocal5.n38);
    void* pLocal11 = ((Interface_140FFFD60*)pLocal1)->vf13(pLocal6, 0, 0);
    int nLocal12 = 3;
    void* pLocal13;
    sub_00000001404909C0(&pLocal13, (void*)(unsigned long long)(pArg2->n00 * pArg3->n00 * 3));
    unsigned long long nLocal14 = (unsigned long long)sub_0000000140491150(&pLocal13);
#line 2461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT((nLocal7 == 4 || nLocal7 == 8), "pixelSize == 4 || pixelSize == 8");
    if (pLocal11)
    {
        if (nLocal7 == 4)
        {
            Object_140FFFD60_7 tLocal17 = {};
            unsigned int nLocal15 = 0;
            for (; nLocal15 < pArg3->n00; ++nLocal15)
            {
                unsigned int nLocal16 = 0;
                for (; nLocal16 < pArg2->n00; ++nLocal16)
                {
                    tLocal17.n00 = ((int*)((int*)pLocal11 + (nLocal15 * nLocal8 / (unsigned int)nLocal7)))[nLocal16];
                    ((Object_140FFFD60_8*)nLocal14)->n00 = *(unsigned char*)((char*)&tLocal17 + 0);
                    ++nLocal14;
                    ((Object_140FFFD60_8*)nLocal14)->n00 = *(unsigned char*)((char*)&tLocal17 + 1);
                    ++nLocal14;
                    ((Object_140FFFD60_8*)nLocal14)->n00 = *(unsigned char*)((char*)&tLocal17 + 2);
                    ++nLocal14;
                }
            }
        }
        else
        {
            __stosb((unsigned char*)(&tLocal5.n68), 0, 8);
            unsigned int nLocal18 = 0;
            for (; nLocal18 < pArg3->n00; ++nLocal18)
            {
                unsigned int nLocal19 = 0;
                for (; nLocal19 < pArg2->n00; ++nLocal19)
                {
                    tLocal5.n68 = (unsigned long long)((long long*)((void**)pLocal11 + (nLocal18 * nLocal8 / (unsigned int)nLocal7)))[nLocal19];
                    Object_140FFFD60_9 tLocal20 = {};
                    ((Object_140FFFD60_8*)nLocal14)->n00 = (unsigned char)sub_00000001410201C0(&tLocal20, *(unsigned short*)((char*)&tLocal5 + 104));
                    ++nLocal14;
                    ((Object_140FFFD60_8*)nLocal14)->n00 = (unsigned char)sub_00000001410201C0(&tLocal20, *(unsigned short*)((char*)&tLocal5 + 106));
                    ++nLocal14;
                    ((Object_140FFFD60_8*)nLocal14)->n00 = (unsigned char)sub_00000001410201C0(&tLocal20, *(unsigned short*)((char*)&tLocal5 + 108));
                    ++nLocal14;
                }
            }
        }
    }
    sub_0000000142EC00B0((Object_142EC00B0*)g_000000014AFC53F0, pLocal6);
    sub_0000000140490630(pArg1, &pLocal13);
    ((Value_143507EC0_1*)(&pLocal13))->Value_143507EC0_1::~Value_143507EC0_1();
    sub_000000014101DE20(&tLocal5.n40);
    return pArg1;
}
