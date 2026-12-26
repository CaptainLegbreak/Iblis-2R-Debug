// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140384160;
struct Object_14069E520;
struct Object_1406A3D20;
struct Object_140744860;
struct Object_140744860_1;
struct Object_1407BC9C0;
struct Object_140F51B50;
struct Object_140FB8EE0;
struct Object_140FB8F20;
struct Object_1415D8460_1;
struct Widget;
struct Object_140F98A10;
struct Object_140F98A10_1;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_4;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_7;
struct Object_140F98A10_8;
struct Object_140F98A10_9;
struct Object_140F98A10_10;
struct Object_140F98A10_11;
struct Object_140F98A10_12;
struct Object_140F98A10_13;
struct Object_140F98A10_14;
struct Object_140F98A10_15;
struct Object_140F98A10_16;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_19;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_2;
struct Object_140F98A10_27;
struct Object_140F98A10_28;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140F98A10
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    char _unk0x180[0x4];
    unsigned char n184;                 // 0x184
    char _unk0x185[0xF];
    unsigned char n194;                 // 0x194
    char _unk0x195[0xF];
    unsigned char n1A4;                 // 0x1A4
    char _unk0x1A5[0xF];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x7];
    unsigned char n1BC;                 // 0x1BC
    char _unk0x1BD[0x7];
    void* p1C4;                         // 0x1C4
    void* p1CC;                         // 0x1CC
};
#pragma pack(pop)
struct alignas(8) Object_140F98A10_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xFF];
};
struct Object_140F98A10_2
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140F98A10_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140F98A10_7
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140F98A10_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140F98A10_9
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140F98A10_11
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_140F98A10_10
{
    Object_140F98A10_11 a00[1];
};
struct Object_140F98A10_12
{
    union
    {
        struct
        {
    long long _unk0x00[2];
        };
        void* _p;
    };
};
struct Object_140F98A10_13
{
    union
    {
        struct
        {
    char _unk0x00[0x10];
    void* p10;                          // 0x10
        };
        void* _p;
    };
};
struct Object_140F98A10_14
{
    union
    {
        struct
        {
    union { void* p00; char _bytes[8]; };                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
        };
        void* _p;
    };
};
struct Object_140F98A10_15
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140F98A10_16
{
    union
    {
        struct
        {
    int _unk0x00[3];
        };
        void* _p;
    };
};
struct Object_140F98A10_19
{
    union
    {
        struct
        {
    int _unk0x00[3];
        };
        void* _p;
    };
};
struct Object_140F98A10_27
{
    unsigned char n00;                  // 0x00
};
struct Object_140F98A10_28
{
    void* p00;                          // 0x00
};
struct Interface_140F98A10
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
    virtual void vf9(unsigned char);
};
struct Interface_140F98A10_1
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
    virtual void vf10(unsigned char);
};
struct Interface_140F98A10_2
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
    virtual void vf9(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Array_140F82DA0
{
    unsigned char& sub_0000000140F82DA0(unsigned long long);   // 0x0000000140F82DA0
    void* _unk0x00[1];
};
struct D2Array_140F82CE0
{
    void*& operator[](unsigned long long);   // 0x0000000140F82CE0
    void* _unk0x00[1];
};
extern char g_0000000145D8ADE0[];   // 0x0000000145D8ADE0
extern char g_0000000145D941B6[];   // 0x0000000145D941B6
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140744860(Object_140744860*, Object_140744860_1*);   // 0x0000000140744860
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_0000000140BE1320(unsigned short);   // 0x0000000140BE1320
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F51B50(Object_140F51B50*);   // 0x0000000140F51B50
int sub_0000000140F54450(void*);   // 0x0000000140F54450
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800
void* sub_0000000140F79B60(void*, void*);   // 0x0000000140F79B60
void* sub_0000000140F79BB0(void*, void*);   // 0x0000000140F79BB0
void* sub_0000000140F79C00(void*, void*);   // 0x0000000140F79C00
int sub_0000000140F7B5A0(void*, void*, int, void*);   // 0x0000000140F7B5A0
void* sub_0000000140F82D40(void*, void*);   // 0x0000000140F82D40
void* sub_0000000140F87890(void*);   // 0x0000000140F87890
void sub_0000000140FB8DF0(void*, void*, void*);   // 0x0000000140FB8DF0
bool sub_0000000140FB8EE0(Object_140FB8EE0*, unsigned char);   // 0x0000000140FB8EE0
bool sub_0000000140FB8F20(Object_140FB8F20*);   // 0x0000000140FB8F20
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001416F45F0(int, int, int, unsigned char);   // 0x00000001416F45F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140F98A10
void sub_0000000140F98A10(Object_140F98A10* pArg1)
{
    void* pLocal1 = sub_0000000140F6A800(sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170));
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pLocal1; ++nLocal2)
    {
        Object_140F98A10_1 tLocal3;
        tLocal3.n20 = sub_00000001406A3D20((Object_1406A3D20*)pArg1->p170);
        tLocal3.p28 = (void*)nLocal2;
        Object_140F98A10_2 tLocal4;
        tLocal4 = *(Object_140F98A10_2*)(&tLocal3.n20);
        Object_140F98A10_4* pLocal5 = (Object_140F98A10_4*)sub_0000000140F51B50((Object_140F51B50*)(&tLocal4));
        void* pLocal6 = pArg1->p178;
        void* pLocal7 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal6, *(int*)((char*)&nLocal2 + 0));
        if (!pLocal7)
        {
            false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp", 580), 0);
            continue;
        }
        unsigned char nLocal8 = (unsigned char)sub_0000000140FB8EE0((Object_140FB8EE0*)pLocal5, 4);
        InlineString16(&tLocal3.n60);
        unsigned char nLocal9 = pLocal5->n124;
        int nLocal10 = sub_0000000140BE1320(pLocal5->n122);
        int nLocal11 = pLocal5->n120;
        sub_000000014033DA40(&tLocal3.n60, sub_00000001416F45F0(nLocal11, nLocal10, nLocal8, nLocal9), g_0000000145D941B6);
        void* pLocal12 = FindTile_140496060((Widget*)pLocal7, "Background");
        if (pLocal12)
        {
            if (sub_0000000140F54450(pLocal5) != 119)
            {
                Object_140F98A10_2 tLocal13;
                tLocal13 = *(Object_140F98A10_2*)(&pArg1->n1A4);
                sub_0000000140744860((Object_140744860*)pLocal12, (Object_140744860_1*)(&tLocal13));
                ((Interface_140F98A10*)pLocal7)->vf9(0);
            }
            else
            {
                tLocal3.f10 = 1.0f;
                tLocal3.f14 = 1.0f;
                tLocal3.f18 = 1.0f;
                tLocal3.f1C = 0.0f;
                Object_140F98A10_2 tLocal14;
                tLocal14 = *(Object_140F98A10_2*)(&tLocal3.f10);
                sub_0000000140744860((Object_140744860*)pLocal12, (Object_140744860_1*)(&tLocal14));
                ((Interface_140F98A10*)pLocal7)->vf9(1);
            }
        }
        void* pLocal15 = sub_000000014069D660(pLocal7, (void*)"Title");
        if (pLocal15)
        {
            Object_140F98A10_7 tLocal16;
            ((sub_00000001403C03E0_Pair*)(&tLocal3.n60))->Make(&tLocal16);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal15, &tLocal16);
            if (nLocal8)
            {
                *(Object_140F98A10_2*)(&((Object_140F98A10_8*)sub_000000014069E520((Object_14069E520*)pLocal15))->n08) = *(Object_140F98A10_2*)(&pArg1->n184);
            }
        }
        void* pLocal17 = sub_000000014069D660(pLocal7, (void*)"Name");
        if (pLocal17)
        {
            Object_140F98A10_9 tLocal18;
            from_c_str((Object_140384160*)(&tLocal18), &pLocal5->n10);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal17, &tLocal18);
            if (nLocal8)
            {
                *(Object_140F98A10_2*)(&((Object_140F98A10_8*)sub_000000014069E520((Object_14069E520*)pLocal17))->n08) = *(Object_140F98A10_2*)(&pArg1->n184);
            }
            if (!sub_0000000140363840(&tLocal3.n60))
            {
                ((Object_1415B0AE0*)pLocal17)->sub_00000001415B0AE0((void**)(&pArg1->n1B4));
            }
        }
        void* pLocal19 = sub_000000014069D660(pLocal7, (void*)"Level&Class");
        if (pLocal19)
        {
            void* pLocal20 = sub_0000000140F44550(((Object_140F98A10_10*)g_0000000145D8ADE0)->a00[(unsigned int)pLocal5->n120].n00);
            int nLocal21 = pLocal5->n121;
            void* pLocal22 = StrGetStringByKey(Object_140384160((void*)"LevelAndClassDescription"));
            sub_0000000140F7B5A0(&tLocal3.n88, pLocal22, nLocal21, pLocal20);
            Object_140F98A10_12 tLocal23;
            from_c_str((Object_140384160*)(&tLocal23), &tLocal3.n88);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal19, &tLocal23);
            if (!sub_0000000140363840(&tLocal3.n60))
            {
                ((Object_1415B0AE0*)pLocal19)->sub_00000001415B0AE0((void**)(&pArg1->n1BC));
            }
        }
        void* pLocal24 = FindTile_140496060((Widget*)pLocal7, "ClassicIcon");
        void* pLocal25 = FindTile_140496060((Widget*)pLocal7, "ExpansionIcon");
        void* pLocal26 = FindTile_140496060((Widget*)pLocal7, "LadderIcon");
        void* pLocal27 = FindTile_140496060((Widget*)pLocal7, "HardcoreIcon");
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterSelectPanel.cpp"
        if (BC_VERIFY_VALUE(pLocal24 && pLocal26 && pLocal27 && pLocal25, "classicIcon && ladderIcon && hardcoreIcon && expansionIcon"))
        {
            E8 nLocal28 = (E8)pLocal5->n124;
            bool nLocal29 = nLocal28 == (E8)1;
            bool nLocal30 = nLocal28 == (E8)2;
            unsigned char nLocal31 = (unsigned char)sub_0000000140FB8F20((Object_140FB8F20*)pLocal5);
            unsigned char nLocal32 = (unsigned char)sub_0000000140FB8EE0((Object_140FB8EE0*)pLocal5, 8);
            Object_140F98A10_13 tLocal33;
            tLocal33.p10 = (void*)4;
            Object_140F98A10_14 tLocal34;
            tLocal34.p00 = pLocal24;
            tLocal34.p08 = pLocal25;
            tLocal34.p10 = pLocal27;
            tLocal34.p18 = pLocal26;
            Object_140F98A10_15 tLocal35;
            tLocal35.n00 = (unsigned char)nLocal29;
            tLocal35.n01 = (unsigned char)nLocal30;
            tLocal35.n02 = nLocal8;
            tLocal35.n03 = nLocal31;
            tLocal3.p30 = pArg1->p1C4;
            tLocal3.p38 = pArg1->p1CC;
            sub_0000000140728570(pLocal24, &tLocal3.n40);
            sub_0000000140728570(pLocal24, &tLocal3.n48);
            sub_0000000140728570(pLocal27, &tLocal3.n50);
            sub_0000000140728570(pLocal26, &tLocal3.n58);
            Object_140F98A10_16 tLocal37;
            void* pLocal36 = &tLocal37;
            Object_140F98A10_2 tLocal38;
            tLocal38 = *(Object_140F98A10_2*)sub_0000000140F79BB0(pLocal36, &tLocal3.n40);
            Object_140F98A10_2 tLocal39;
            tLocal39 = tLocal38;
            Object_140F98A10_19 tLocal41;
            void* pLocal40 = &tLocal41;
            Object_140F98A10_2 tLocal42;
            tLocal42 = *(Object_140F98A10_2*)sub_0000000140F79C00(pLocal40, &tLocal35);
            Object_140F98A10_2 tLocal43;
            tLocal43 = tLocal42;
            void* pLocal44 = &tLocal3;
            Object_140F98A10_2 tLocal45;
            tLocal45 = *(Object_140F98A10_2*)sub_0000000140F79B60(pLocal44, &tLocal3.p30);
            Object_140F98A10_2 tLocal46;
            tLocal46 = tLocal45;
            Object_140F98A10_2 tLocal47;
            tLocal47 = tLocal39;
            Object_140F98A10_2 tLocal48;
            tLocal48 = tLocal43;
            Object_140F98A10_2 tLocal49;
            tLocal49 = tLocal46;
            sub_0000000140FB8DF0(&tLocal49, &tLocal48, &tLocal47);
            int nLocal50 = 0;
            for (; (void*)(long long)nLocal50 < sub_0000000140F87890(&tLocal34); ++nLocal50)
            {
                unsigned char nLocal51 = ((Object_140F98A10_27*)&((Array_140F82DA0*)(&tLocal35))->sub_0000000140F82DA0((long long)nLocal50))->n00;
                void* pLocal52 = ((Object_140F98A10_28*)&((D2Array_140F82CE0*)(&tLocal34))->operator[]((long long)nLocal50))->p00;
                ((Interface_140F98A10_1*)pLocal52)->vf10(nLocal51);
                void* pLocal53 = ((Object_140F98A10_28*)&((D2Array_140F82CE0*)(&tLocal34))->operator[]((long long)nLocal50))->p00;
                ((Interface_140F98A10_2*)pLocal53)->vf9(nLocal51);
                void* pLocal54 = ((Object_140F98A10_28*)&((D2Array_140F82CE0*)(&tLocal34))->operator[]((long long)nLocal50))->p00;
                void* pLocal55 = sub_0000000140F82D40(&tLocal3.n40, (void*)(long long)nLocal50);
                ((Object_1415B0AE0*)pLocal54)->sub_00000001415B0AE0((void**)pLocal55);
            }
            if (nLocal8 && nLocal32)
            {
                *(Object_140F98A10_2*)(&tLocal33) = *(Object_140F98A10_2*)(&pArg1->n194);
                sub_0000000140744860((Object_140744860*)pLocal27, (Object_140744860_1*)(&tLocal33));
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal3.n60));
    }
}
