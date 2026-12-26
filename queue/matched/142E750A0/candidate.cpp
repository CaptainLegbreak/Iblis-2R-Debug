#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Record14136E580Strc;
struct D2Record141374A40Strc;
struct Entry_1405C7E30;
struct Object_141027E40_1;
struct Object_1414CBFB0;
struct Object_141555C10;
struct Object_142CC3610;
struct Object_142CC3630;
struct Object_142D6B680;
struct Object_142E812C0;
struct Object_142E81480;
struct Object_142E814A0;
struct Object_142E86560;
struct Object_142E890D0;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Vector_142E85D70;
struct Object_142E750A0;
struct Object_142E750A0_1;
struct Object_142E750A0_2;
struct Object_142E750A0_3;
struct Object_142E750A0_4;
struct Object_142E750A0_5;
struct Object_142E750A0_6;
struct Object_142E750A0_7;
struct Object_142E750A0_8;
struct Object_142E750A0_9;
struct Object_142E750A0_10;
struct Object_142E750A0_11;
struct Object_142E750A0_12;
struct Object_142E750A0_13;
struct Object_142E750A0_14;
struct Object_142E750A0_15;
struct Object_142E750A0_16;
struct Object_142E750A0_17;
struct Object_142E750A0_18;
struct Object_142E750A0
{
    bool n00;                           // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    Object_142E750A0_16* p08;           // 0x08
    char n10;                           // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char _unk0x13;
    unsigned short _unk0x14;
    unsigned char _unk0x16;
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    Object_142E750A0_9* p20;            // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    int _unk0x3C;
    Object_142E750A0_6* p40;            // 0x40
    Object_142E750A0_15* p48;           // 0x48
    void* _unk0x50[1];
    int _unk0x58;
    unsigned int n5C;                   // 0x5C
    int n60;                            // 0x60
    float f64;                          // 0x64
    void* _unk0x68[1];
    Object_142E750A0_8* p70;            // 0x70
    Object_142E750A0_11* p78;           // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    Object_142E750A0_18* p90;           // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* _unk0xB0[1];
    void* pB8;                          // 0xB8
    Object_142E750A0_13* pC0;           // 0xC0
    void* pC8;                          // 0xC8
    void* _unk0xD0[1];
    unsigned char nD8;                  // 0xD8
    unsigned char _unk0xD9;
    unsigned short _unk0xDA;
    int _unk0xDC;
    void* pE0;                          // 0xE0
    int _unk0xE8;
    unsigned int nEC;                   // 0xEC
    void* pF0;                          // 0xF0
    Object_142E750A0_7* pF8;            // 0xF8
    void* p100;                         // 0x100
    void* _unk0x108[1];
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    Object_142E750A0_17* p120;          // 0x120
    void* p128;                         // 0x128
    void* _unk0x130[1];
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* p150;                         // 0x150
    void* _unk0x158[1];
    void* p160;                         // 0x160
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* p170;                         // 0x170
    void* _unk0x178[1];
    unsigned char n180;                 // 0x180
    unsigned char _unk0x181;
    unsigned short _unk0x182;
    int _unk0x184;
    void* p188;                         // 0x188
    void* _unk0x190[1];
    unsigned char n198;                 // 0x198
    unsigned char _unk0x199;
    unsigned short _unk0x19A;
    int _unk0x19C;
    void* p1A0;                         // 0x1A0
    void* _unk0x1A8[1];
};
struct Object_142E750A0_tLocal1_28
{
    unsigned char n28;
    char n29;
};
struct Object_142E750A0_tLocal1_D8
{
    unsigned char nD8;
    char _p1;
    char _p2;
    char _p3;
    int _p4;
    void* pE0;
    int _p10;
    unsigned int nEC;
};
struct Object_142E750A0_tLocal1_148
{
    unsigned char n148;
    char _p1;
    char _p2;
    char _p3;
    int _p4;
    void* p150;
    int _p10;
    int _p14;
};
struct Object_142E750A0_tLocal1_168
{
    unsigned char n168;
    char _p1;
    char _p2;
    char _p3;
    int _p4;
    void* p170;
    int _p10;
    int _p14;
};
struct Object_142E750A0_tLocal1_180
{
    unsigned char n180;
    char _p1;
    char _p2;
    char _p3;
    int _p4;
    void* p188;
    int _p10;
    int _p14;
};
struct Object_142E750A0_tLocal1_198
{
    unsigned char n198;
    char _p1;
    char _p2;
    char _p3;
    int _p4;
    void* p1A0;
    int _p10;
    int _p14;
};
struct Object_142E750A0_1
{
    char _unk0x00[0x138];
    float f138;                         // 0x138
    char _unk0x13C[0x4];
    int n140;                           // 0x140
};
struct Object_142E750A0_2
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};
struct Object_142E750A0_3
{
    void* p00;
    void* pData;
    unsigned int n10;
    unsigned int nSize;
};
struct Arr0_142E750A0
{
    void* At(void*);   // 0x0000000142E7FD00
};
struct Arr1_142E750A0
{
    void* At(void*);   // 0x0000000142D68D20
};
struct Arr2_142E750A0
{
    void* At(void*);   // 0x0000000142E7FDE0
};
struct Arr2w_142E750A0
{
    Arr2_142E750A0 a;
};
struct Ctx_142E750A0
{
    Object_142E750A0_3 Allocate(int, int, int);   // 0x0000000142F002A0
};
struct Object_142E750A0_4
{
    void* _unk0x00[3];
};
struct Object_142E750A0_5
{
    __m128 r[4];
};
struct Object_142E750A0_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    float f100;                         // 0x100
    char _unk0x104[0xC];
    float f110;                         // 0x110
    int n114;                           // 0x114
    int n118;                           // 0x118
};
struct Object_142E750A0_7
{
    char n00;                           // 0x00
};
struct Object_142E750A0_8
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_142E750A0_9
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
};
struct Object_142E750A0_10
{
    void* _unk0x00[3];
};
struct Object_142E750A0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};
struct Object_142E750A0_12
{
    void* _unk0x00[3];
};
struct Object_142E750A0_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2FFF];
    unsigned char n3000;                // 0x3000
};
struct Object_142E750A0_14
{
    void* p00;                          // 0x00
};
struct Object_142E750A0_15
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142E750A0_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x17];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    void* pC8;                          // 0xC8
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x17];
    void* pF8;                          // 0xF8
};
struct Object_142E750A0_17
{
    int n00;                            // 0x00
};
struct Object_142E750A0_18
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

struct Tag_140947140
{
    Tag_140947140(void*, void*);   // 0x0000000140947140
    ~Tag_140947140();   // 0x0000000140948F80
    char c;
};
struct Class_14110FCC0
{
    void* operator->();   // 0x000000014110FCC0
    void* _unk0x00[1];
};
struct Vector_1405C7E30
{
    Entry_1405C7E30& EmplaceBack();   // 0x0000000142E7D820
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
Object_142E750A0_5 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
int sub_0000000141555C10(Object_141555C10*);   // 0x0000000141555C10
void* sub_0000000142B16660(void*);   // 0x0000000142B16660
void* sub_0000000142B16680(void*);   // 0x0000000142B16680
unsigned short sub_0000000142CC3610(Object_142CC3610*);   // 0x0000000142CC3610
unsigned short sub_0000000142CC3630(Object_142CC3630*);   // 0x0000000142CC3630
void* sub_0000000142D6B9E0(void*);   // 0x0000000142D6B9E0
void* sub_0000000142E74F60(void*, Object_142D6B680*, float);   // 0x0000000142E74F60
void* sub_0000000142E79F10(void*);   // 0x0000000142E79F10
void* sub_0000000142E7DD60(void*);   // 0x0000000142E7DD60
void* sub_0000000142E7DD90(void*);   // 0x0000000142E7DD90
void* sub_0000000142E7E3D0(void*, int);   // 0x0000000142E7E3D0
void* sub_0000000142E7FD70(void*, void*);   // 0x0000000142E7FD70
void* sub_0000000142E81200(void*);   // 0x0000000142E81200
bool sub_0000000142E812C0(Object_142E812C0*);   // 0x0000000142E812C0
void* sub_0000000142E812E0(void*);   // 0x0000000142E812E0
bool sub_0000000142E813A0(D2Record14136E580Strc*);   // 0x0000000142E813A0
// iblis: differs the caller takes one byte
bool sub_0000000142E813C0(void*);   // 0x0000000142E813C0
void* sub_0000000142E81440(void*);   // 0x0000000142E81440
int sub_0000000142E81480(Object_142E81480*);   // 0x0000000142E81480
bool sub_0000000142E814A0(Object_142E814A0*);   // 0x0000000142E814A0
void* sub_0000000142E83C80(void*);   // 0x0000000142E83C80
void* sub_0000000142E842E0(void*);   // 0x0000000142E842E0
float sub_0000000142E843A0();   // 0x0000000142E843A0
void sub_0000000142E85D70(Vector_142E85D70*);   // 0x0000000142E85D70
void* sub_0000000142E86560(Object_142E86560*);   // 0x0000000142E86560
int sub_0000000142E865B0(void*);   // 0x0000000142E865B0
void* sub_0000000142E88F70(void*, void*, unsigned char, unsigned char);   // 0x0000000142E88F70
bool sub_0000000142E890D0(Object_142E890D0*);   // 0x0000000142E890D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000142F67670(void*, int, void*, void*, int);   // 0x0000000142F67670
Object_142E750A0_5 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct D2DetailedAssertSite;
struct Object_142E80460_1;
struct Object_142E80460_2;
struct Object_142E80460_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_142E80460_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                  // 0xD0
};
bool sub_0000000142E7AA10(D2DetailedAssertSite*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E7AA10
// iblis: differs what a check hands on is known by its address here
void* sub_0000000142E865D0(void*);   // 0x0000000142E865D0
struct Object_142E80170_1;
struct Object_142E80170_2;
struct Object_142E80170_1
{
    unsigned char n00;                  // 0x00
};
struct Object_142E80170_2
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                  // 0xD0
};
bool sub_0000000142E7AC30(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E7AC30
// iblis: differs what a check hands on is known by its address here

// 0x0000000142E750A0
void sub_0000000142E750A0(void* pArg1, Ctx_142E750A0* pArg2, void* pArg3, int nArg4, void* pArg5, Object_142E750A0_2* pArg6, Object_142E750A0_1* pArg7, void*, void* pArg9, void* pArg10, int nArg11)
{
    Tag_140947140 zone((void*)"GatherModelDrawCalls", (void*)"Renderer");
    float tLocal1_f64 = pArg7 ? pArg7->f138 : 1.0f;
    if (sub_0000000142E843A0() > tLocal1_f64)
    {
        return;
    }
    Object_142E750A0_18* tLocal1_p90 = (Object_142E750A0_18*)sub_0000000142E7E3D0(pArg3, nArg4);
    void* tLocal1_p30 = pArg6->p00;
    bool tLocal1_n00 = sub_0000000142E814A0((Object_142E814A0*)tLocal1_p30) && nArg11 == 1;
    void* set0 = tLocal1_n00 ? sub_0000000142E81440(tLocal1_p30) : sub_0000000142E81200(tLocal1_p30);
    void* tLocal1_pA0 = set0;
    Object_142E750A0_3 tLocal1_148 = {};
    if (pArg7)
    {
        tLocal1_148 = pArg2->Allocate(464, 256, 0);
        memcpy(tLocal1_148.pData, pArg7, 464);
    }
    Object_142E750A0_3 tLocal1_198 = pArg2->Allocate(288, 256, 0);
    Object_142E750A0_6* tLocal1_p40 = (Object_142E750A0_6*)tLocal1_198.pData;
    *(Object_142E750A0_5*)tLocal1_p40 = *(Object_142E750A0_5*)sub_00000001406E8540((D2Record141374A40Strc*)pArg5);
    *(Object_142E750A0_5*)(&tLocal1_p40->n40) = bcInverse44(sub_00000001406E8540((D2Record141374A40Strc*)pArg5));
    *(Object_142E750A0_5*)(&tLocal1_p40->n80) = sub_0000000141027E40(pArg9, (Object_141027E40_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg5));
    *(Object_142E750A0_5*)(&tLocal1_p40->nC0) = *(Object_142E750A0_5*)sub_0000000142D6B9E0(pArg5);
    tLocal1_p40->f100 = sub_0000000142E812C0((Object_142E812C0*)pArg5) ? -1.0f : 1.0f;
    tLocal1_p40->f110 = pArg6->f08;
    char tLocal1_n10 = (char)sub_0000000142E813C0(tLocal1_p30);
    unsigned char tLocal1_n12 = (unsigned char)sub_0000000142E813A0((D2Record14136E580Strc*)tLocal1_p30);
    Object_142E750A0_tLocal1_28 tLocal1_28;
    sub_0000000142E88F70(&tLocal1_28.n28, c_str(sub_0000000141119B50(((Class_14110FCC0*)sub_0000000141119BC0(tLocal1_p30))->operator->())), (unsigned char)tLocal1_n10, tLocal1_n12);
    void* tLocal1_p160 = sub_0000000142E7DD90(sub_0000000142E79F10(&tLocal1_28.n28));
    Object_142E750A0_7* tLocal1_pF8 = (Object_142E750A0_7*)sub_0000000142E7DD60(sub_0000000142E79F10(&tLocal1_28.n28));
    tLocal1_p40->n114 = tLocal1_n10;
    tLocal1_p40->n118 = tLocal1_pF8->n00;
    void* tLocal1_pB8 = tLocal1_pA0;
    Object_142E750A0_8* tLocal1_p70 = (Object_142E750A0_8*)sub_0000000142E83C80(tLocal1_pB8);
    void* tLocal1_p100 = sub_0000000142E842E0(tLocal1_pB8);
    for (; tLocal1_p70 != tLocal1_p100; tLocal1_p70 = (Object_142E750A0_8*)(&tLocal1_p70->n80))
    {
        Object_142E750A0_9* tLocal1_p20 = (Object_142E750A0_9*)tLocal1_p70;
        void* tLocal1_p80 = tLocal1_p20->p68;
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
        D2_ASSERT_TEXT(tLocal1_p80, "mesh != nullptr");
        if (!tLocal1_p80)
        {
            continue;
        }
        int tLocal1_n60 = *(int*)((char*)tLocal1_p20 + 120);
        Object_142E750A0_3 tLocal1_D8 = {};
        unsigned int tLocal1_n5C = sub_0000000141555C10((Object_141555C10*)tLocal1_p80);
        if (tLocal1_n5C == 1)
        {
            tLocal1_D8 = pArg2->Allocate(96, 256, 0);
#line 657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
            D2_ASSERT_TEXT((unsigned long long)tLocal1_D8.nSize == 96, "skinningCB.size == sizeof(OneBoneSkinningConstants)");
            Object_142E750A0_11* tLocal1_p78 = (Object_142E750A0_11*)tLocal1_D8.pData;
            float aLocal4[] = { 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f };
            memcpy(&tLocal1_p78->n00, aLocal4, 48);
            memcpy(&tLocal1_p78->n30, aLocal4, 48);
            sub_0000000142F67670(tLocal1_p30, tLocal1_n60, &tLocal1_p78->n00, &tLocal1_p78->n30, 1);
        }
        else
        {
            if (tLocal1_n5C >= 4)
            {
                tLocal1_D8 = pArg2->Allocate(0x6000, 256, 0);
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
                D2_ASSERT_TEXT((unsigned long long)tLocal1_D8.nSize == 0x6000, "skinningCB.size == sizeof(SkinningConstants)");
                Object_142E750A0_13* tLocal1_pC0 = (Object_142E750A0_13*)tLocal1_D8.pData;
                sub_0000000142F67670(tLocal1_p30, tLocal1_n60, &tLocal1_pC0->n00, &tLocal1_pC0->n3000, 256);
            }
        }
        unsigned int tLocal1_n38 = 0;
        for (; (void*)(unsigned long long)tLocal1_n38 < sub_0000000142E86560((Object_142E86560*)(&tLocal1_p20->n20)); ++tLocal1_n38)
        {
            Object_142E750A0_15* tLocal1_p48 = (Object_142E750A0_15*)((Arr0_142E750A0*)&tLocal1_p20->n20)->At((void*)(unsigned long long)tLocal1_n38);
            void* tLocal1_p88 = ((Object_142E750A0_14*)((Arr1_142E750A0*)&tLocal1_p20->n30)->At((void*)(unsigned long long)tLocal1_p48->n00))->p00;
#line 703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
            D2_ASSERT_TEXT(tLocal1_p88, "material");
            void* tLocal1_pC8 = sub_0000000142E74F60(pArg6, (Object_142D6B680*)tLocal1_p88, tLocal1_f64);
            if (!tLocal1_pC8)
            {
                continue;
            }
            Object_142E750A0_16* tLocal1_p08 = (Object_142E750A0_16*)&((Vector_1405C7E30*)pArg10)->EmplaceBack();
            tLocal1_p08->pF8 = tLocal1_p88;
            tLocal1_p08->p08 = tLocal1_pC8;
            tLocal1_p08->nC0 = nArg4;
            tLocal1_p08->nC4 = sub_0000000142E81480((Object_142E81480*)pArg6);
            tLocal1_p08->pC8 = c_str(sub_0000000141119B50(((Class_14110FCC0*)sub_0000000141119BC0(tLocal1_p30))->operator->()));
            tLocal1_p08->pD0 = sub_00000001414CBFB0((Object_1414CBFB0*)tLocal1_p80);
            tLocal1_p08->pD8 = sub_0000000142E812E0(tLocal1_p30);
            if (pArg7)
            {
                *(Object_142E750A0_3*)(&tLocal1_p08->nA0) = tLocal1_148;
                tLocal1_p08->nB8 = pArg7->n140;
                if (sub_0000000142E890D0((Object_142E890D0*)pArg6))
                {
                    sub_0000000142E85D70((Vector_142E85D70*)pArg10);
                }
            }
            Object_142E750A0_3 tLocal1_168 = pArg2->Allocate(4, 256, 0);
            Object_142E750A0_17* tLocal1_p120 = (Object_142E750A0_17*)tLocal1_168.pData;
            unsigned char tLocal1_n17 = (unsigned char)sub_0000000142CC3610((Object_142CC3610*)pArg6);
            unsigned char tLocal1_n18 = (unsigned char)sub_0000000142CC3630((Object_142CC3630*)pArg6);
            int tLocal1_n2C = sub_0000000142E865B0(pArg10) << 2;
            tLocal1_n2C |= tLocal1_n17 != 0;
            tLocal1_n2C |= tLocal1_n18 ? 2 : 0;
            tLocal1_p120->n00 = tLocal1_n2C;
            *(Object_142E750A0_3*)(&tLocal1_p08->nE0) = tLocal1_168;
            if (tLocal1_p90)
            {
                void* set1 = tLocal1_n00 ? (void*)(&tLocal1_p90->n18) : (void*)tLocal1_p90;
                void* tLocal1_p98 = set1;
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
                BC_ASSERT_SAY(tLocal1_p20->p78 < sub_0000000142B16660(tLocal1_p98), (&c0 = *(Object_142E80460_2*)tLocal1_p08, &c1 = *(char*)(&tLocal1_n00), &c2 = *(char*)tLocal1_p98, &c3 = *(Object_142E80460_1*)tLocal1_p20, &c4 = *(char*)tLocal1_pA0), "drawMeshInfo.fat.meshIndex < standardMatParamVector.size()", "\"Mesh count-standard material parameters size mismatch!\"", void* pLocal1 = sub_0000000142E865D0((&c4)); void* pLocal2 = &(&c3)->n78; void* pLocal3 = sub_0000000142B16660((&c2)); return sub_0000000142E7AA10((D2DetailedAssertSite*)&site, (void*)"Mesh count-standard material parameters size mismatch!", &(&c0)->nC8, &(&c0)->nD0, (&c1), &pLocal3, pLocal2, &pLocal1););
                void* tLocal1_pA8 = sub_0000000142E7FD70(tLocal1_p98, tLocal1_p20->p78);
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer_utilities.cpp"
                BC_ASSERT_SAY((void*)(unsigned long long)tLocal1_p48->n00 < sub_0000000142B16680(tLocal1_pA8), (&c0 = *(Object_142E80170_2*)tLocal1_p08, &c1 = *(char*)(&tLocal1_n00), &c2 = *(Object_142E80170_1*)tLocal1_pA8, &c3 = *(char*)tLocal1_p48, &c4 = *(char*)tLocal1_pA0), "materialGroup.materialIndex < meshStandardMatParams.materialGroupParams.size()", "\"Material count-standard material parameters size mismatch!\"", void* pLocal1 = sub_0000000142E865D0((&c4)); void* pLocal2 = (&c3); void* pLocal3 = sub_0000000142B16680(&(&c2)->n00); return sub_0000000142E7AC30(&site, (void*)"Material count-standard material parameters size mismatch!", &(&c0)->nC8, &(&c0)->nD0, (&c1), &pLocal3, pLocal2, &pLocal1););
                void* tLocal1_p140 = ((Arr2w_142E750A0*)tLocal1_pA8)->a.At((void*)(unsigned long long)tLocal1_p48->n00);
                Object_142E750A0_3 tLocal1_180 = pArg2->Allocate(16, 256, 0);
                memcpy(tLocal1_180.pData, tLocal1_p140, 16);
                *(Object_142E750A0_3*)(&tLocal1_p08->n88) = tLocal1_180;
            }
            *(Object_142E750A0_3*)(&tLocal1_p08->n70) = tLocal1_198;
            tLocal1_p08->p28 = tLocal1_p20->p00;
            tLocal1_p08->n30 = 0;
            tLocal1_p08->n34 = tLocal1_p20->n08;
            tLocal1_p08->n38 = tLocal1_p20->n0C;
            tLocal1_p08->n00 = (unsigned char)sub_0000000142E812C0((Object_142E812C0*)pArg5);
            tLocal1_p08->n40 = 0;
            tLocal1_p08->p48 = tLocal1_p20->p10;
            tLocal1_p08->n50 = tLocal1_p20->n18;
            tLocal1_p08->n10 = tLocal1_p48->n04 * 3;
            tLocal1_p08->n14 = 1;
            tLocal1_p08->n18 = tLocal1_p48->n08 * 3;
            tLocal1_p08->n1C = 0;
            tLocal1_p08->n20 = 0;
            *(Object_142E750A0_3*)(&tLocal1_p08->n58) = tLocal1_D8;
        }
    }
}
