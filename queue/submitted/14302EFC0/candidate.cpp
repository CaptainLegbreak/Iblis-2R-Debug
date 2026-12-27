// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014074A950(D2AssertSite*, const char*, ...);   // 0x000000014074A950
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014074A950(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_141023EC0;
struct Object_141025160_1;
struct Object_142B86C00;
struct Object_142B86CB0;
struct Object_142CC1790;
struct Object_142CC1790_2;
struct Object_142E76B10;
struct Object_142EF64C0;
struct Object_142EF6D20;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14302F950;
struct Object_1430304B0;
struct Object_143030820;
struct Object_143030B20;
struct Object_143030EE0;
struct Object_143031710;
struct Object_143031710_1;
struct Object_14327C2D0;
struct sub_0000000142EF6520_Object;
struct Object_14302EFC0;
struct Object_14302EFC0_1;
struct Object_14302EFC0_2;
struct Object_14302EFC0_3;
struct Object_14302EFC0_4;
struct Object_14302EFC0_5;
struct Object_14302EFC0_6;
struct Object_14302EFC0_7;
struct Object_14302EFC0_8;
struct alignas(8) Object_14302EFC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[1];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    float f98;                          // 0x98
    float f9C;                          // 0x9C
    float fA0;                          // 0xA0
    float fA4;                          // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_14302EFC0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_14302EFC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x107];
    unsigned char n188;                 // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                 // 0x198
    char _unk0x199[0xF];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0xF];
    float f1B8;                         // 0x1B8
    char _unk0x1BC[0x4];
    void* p1C0;                         // 0x1C0
    void* p1C8;                         // 0x1C8
};
struct Object_14302EFC0_3
{
    long long _unk0x00[62];
};
struct Object_14302EFC0_4
{
    void* p00;                          // 0x00
};
struct Object_14302EFC0_5
{
    long long _unk0x00[2];
};
struct Object_14302EFC0_6
{
    void* p00;                          // 0x00
};
struct Object_14302EFC0_7
{
    long long _unk0x00[8];
};
struct Object_14302EFC0_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

struct Class_140DFF350
{
    void* operator[](void*);   // 0x0000000140DFF350
    void* _unk0x00[1];
};
extern char g_0000000147C71A88[];   // 0x0000000147C71A88
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001409A1AB0(void*);   // 0x00000001409A1AB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(Object_142B86CB0*, void*);   // 0x0000000142B86CB0
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_142CC1790_2*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E76D40(void*);   // 0x0000000142E76D40
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*, ...);   // 0x0000000142EF4E30
// iblis: differs it takes any number of arguments after these
void sub_0000000142EF64C0(Object_142EF64C0*, void*);   // 0x0000000142EF64C0
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_000000014302F950(Object_143031710_1*, Object_143031710*, Object_14302F950*, int, int);   // 0x000000014302F950
void sub_000000014302FD40(void*, void*, void*, int, int);   // 0x000000014302FD40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001430304B0(Object_143031710_1*, Object_143031710*, Object_1430304B0*, int, int);   // 0x00000001430304B0
void sub_0000000143030820(Object_143031710_1*, Object_143031710*, Object_143030820*, int, int);   // 0x0000000143030820
void sub_0000000143030B20(Object_143031710_1*, Object_143031710*, Object_143030B20*, int, int);   // 0x0000000143030B20
void sub_0000000143030EE0(Object_143031710_1*, Object_143031710*, Object_143030EE0*, int, int);   // 0x0000000143030EE0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_000000014327C2D0(Object_14327C2D0*);   // 0x000000014327C2D0

namespace UIRenderPass { void Render(Object_14302EFC0_2* pArg1, void* pArg2, Object_14302EFC0_1* pArg3); }
extern Object_14302EFC0_5 g_0000000147C705E0;   // 0x0000000147C705E0

// 0x000000014302EFC0
void UIRenderPass::Render(Object_14302EFC0_2* pArg1, void* pArg2, Object_14302EFC0_1* pArg3)
{
    Object_14302EFC0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1.n38), g_0000000147C71A88, 1);
    void* pLocal2 = pArg3->p00;
    sub_0000000142EF4E30(pLocal2, -1, "UI");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg3->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"UI", 0, 0);
    void* pLocal5 = pArg1->p1C8;
    sub_00000001430C1AF0(pLocal5, pArg3, 9);
    Object_14302EFC0_3 tLocal6;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal6));
    void* pLocal7 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal6), &tLocal1.n48, ((Object_14302EFC0_4*)sub_0000000142CC6010(pArg1->p1C8))->p00);
    *(Object_14302EFC0_5*)(&tLocal1.n18) = g_0000000147C705E0;
    *(Object_14302EFC0_5*)(&tLocal1.n28) = *(Object_14302EFC0_5*)(&tLocal1.n18);
    void* pLocal8 = sub_0000000142CC1790((Object_142CC1790*)pLocal7, (Object_142CC1790*)(&tLocal1.n58), (Object_142CC1790_2*)(&tLocal1.n28));
    sub_0000000141025160((Object_141025160_1*)pLocal8, &tLocal1.n68);
    void* pLocal9 = pArg3->p00;
    sub_0000000142EF64C0((Object_142EF64C0*)pLocal9, &tLocal6);
    sub_0000000142E76B10(pArg3->p00, (Object_142E76B10*)pArg1->p1C0);
    Object_14302EFC0_6 tLocal10;
    tLocal10.p00 = sub_0000000142E76D40(pArg1->p1C0);
    tLocal1.n78 = 0;
    tLocal1.n7C = 0;
    tLocal1.n80 = *(int*)((char*)&tLocal10 + 0);
    tLocal1.n84 = *(int*)((char*)&tLocal10 + 4);
    *(Object_14302EFC0_5*)(&pArg1->n198) = *(Object_14302EFC0_5*)(&tLocal1.n78);
    void* pLocal11 = pArg3->p00;
    sub_0000000142EF6D20((Object_142EF6D20*)pLocal11, &pArg1->n198);
    tLocal1.n88 = 0;
    tLocal1.n8C = 0;
    tLocal1.n90 = 0;
    tLocal1.n94 = 0;
    *(Object_14302EFC0_5*)(&pArg1->n188) = *(Object_14302EFC0_5*)(&tLocal1.n88);
    pArg1->f1B8 = -1.0f;
    tLocal1.f98 = -1.0f;
    tLocal1.f9C = -1.0f;
    tLocal1.fA0 = -1.0f;
    tLocal1.fA4 = -1.0f;
    *(Object_14302EFC0_5*)(&pArg1->n1A8) = *(Object_14302EFC0_5*)(&tLocal1.f98);
    sub_000000014327C2D0((Object_14327C2D0*)(&pArg1->n08));
    void* pLocal12 = sub_0000000142B78350();
    void* pLocal13 = pArg3->p00;
    sub_0000000142B86C00((Object_142B86C00*)pLocal12, pLocal13);
    void* pLocal14 = sub_0000000142B78350();
    void* pLocal15 = pArg3->p00;
    sub_0000000142B86CB0((Object_142B86CB0*)pLocal14, pLocal15);
    void* pLocal16 = pArg3->p10;
    sub_0000000142F002A0((Object_142F002A0*)pLocal16, (Object_142F002A0_3*)(&tLocal1), 64, 256, 0);
    void* pLocal17 = tLocal1.p08;
    *(Object_14302EFC0_7*)pLocal17 = *(Object_14302EFC0_7*)(&pArg1->n80);
    void* pLocal18 = pArg3->p00;
    sub_0000000142EF66F0(pLocal18, 0, tLocal1.p00, tLocal1.n10, 64);
    int nLocal19 = 0;
    unsigned int nLocal20 = 0;
    for (; (void*)(unsigned long long)nLocal20 < sub_00000001409A1AB0(pArg2); nLocal20 += nLocal19)
    {
        nLocal19 = 0;
        int nLocal21 = ((Object_14302EFC0_8*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20))->n00;
        switch (nLocal21)
        {
        case 7:
        {
            nLocal19 = 68;
            void* pLocal22 = &((Object_14302EFC0_8*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20))->n04;
            void* pLocal23 = pArg3->p00;
            sub_0000000142EF4E30(pLocal23, -1, "%s", pLocal22);
            break;
        }
        case 8:
        {
            nLocal19 = 4;
            sub_0000000142EF4D80(pArg3->p00);
            break;
        }
        case 0:
        {
            nLocal19 = 96;
            sub_000000014302F950((Object_143031710_1*)pArg1, (Object_143031710*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), (Object_14302F950*)pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        case 9:
        {
            nLocal19 = 88;
            sub_000000014302FD40(pArg1, ((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        case 1:
        {
            nLocal19 = 20;
            *(Object_14302EFC0_5*)(&pArg1->n188) = *(Object_14302EFC0_5*)(&((Object_14302EFC0_8*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20))->n04);
            break;
        }
        case 2:
        {
            nLocal19 = 4;
            tLocal1.nA8 = 0;
            tLocal1.nAC = 0;
            tLocal1.nB0 = *(int*)((char*)&tLocal10 + 0);
            tLocal1.nB4 = *(int*)((char*)&tLocal10 + 4);
            *(Object_14302EFC0_5*)(&pArg1->n188) = *(Object_14302EFC0_5*)(&tLocal1.nA8);
            break;
        }
        case 3:
        {
            nLocal19 = 88;
            sub_0000000143030820((Object_143031710_1*)pArg1, (Object_143031710*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), (Object_143030820*)pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        case 4:
        {
            nLocal19 = 128;
            sub_00000001430304B0((Object_143031710_1*)pArg1, (Object_143031710*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), (Object_1430304B0*)pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        case 5:
        {
            nLocal19 = 104;
            sub_0000000143030B20((Object_143031710_1*)pArg1, (Object_143031710*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), (Object_143030B20*)pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        case 6:
        {
            nLocal19 = 128;
            sub_0000000143030EE0((Object_143031710_1*)pArg1, (Object_143031710*)((Class_140DFF350*)pArg2)->operator[]((void*)(unsigned long long)nLocal20), (Object_143030EE0*)pArg3, *(int*)((char*)&tLocal10 + 0), *(int*)((char*)&tLocal10 + 4));
            break;
        }
        default:
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown UI Render Command");
        }
        nLocal19 = (int)((unsigned long long)(long long)nLocal19 / 4);
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014074A950(nLocal19 > 0, "commandSize > 0", "Empty UI Render Command");
    }
    sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg3->p00);
    void* pLocal24 = pArg1->p1C8;
    sub_00000001430C1AF0(pLocal24, pArg3, 1);
    void* pLocal25 = sub_0000000142EF8B50();
    void* pLocal26 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal25, (Object_142EF9930*)pLocal26);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1.n38);
}
