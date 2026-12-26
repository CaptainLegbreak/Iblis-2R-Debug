// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14158E890_2;
struct Object_1419D0840;
struct Object_143C143D0;
struct Object_143C19740;
struct Object_143E85290;
struct Object_14400B0C0;
struct Object_14400D490;
struct Object_1440042D0;
struct Object_1440042D0_1;
struct Object_1440042D0_2;
struct Object_1440042D0_3;
struct Object_1440042D0_4;
struct Object_1440042D0_5;
struct Object_1440042D0_6;
struct Object_1440042D0_7;
struct Object_1440042D0_8;
struct Object_1440042D0_9;
struct Object_1440042D0_10;
struct Object_1440042D0_11;
struct Object_1440042D0_12;
struct Object_1440042D0_13;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1440042D0
{
    char _unk0x00[0x19A];
    unsigned char n19A;                 // 0x19A
    unsigned char n19B;                 // 0x19B
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0x3];
    unsigned char n1A0;                 // 0x1A0
    void sub_00000001440042D0();
};
struct Object_1440042D0_1
{
    int _unk0x00[69];
};
struct Object_1440042D0_2
{
    int _unk0x00[69];
};
#pragma pack(push, 1)
struct Object_1440042D0_3
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
    char _unk0x3D[0x50];
    unsigned char n8D;                  // 0x8D
    unsigned char n8E;                  // 0x8E
    unsigned char n8F;                  // 0x8F
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    unsigned char n94;                  // 0x94
    char a95[61];
    unsigned char aD2[1392];
    unsigned char n642;                 // 0x642
    char _unk0x643[0x4];
    unsigned char n647;                 // 0x647
    char _unk0x648[0x14];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x270];
    char a8CE[256];
    unsigned char n9CE;                 // 0x9CE
    unsigned char n9CF;                 // 0x9CF
};
#pragma pack(pop)
struct Object_1440042D0_4
{
    void* _unk0x00[2];
};
struct Object_1440042D0_5
{
    void* _unk0x00[2];
};
struct Object_1440042D0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1440042D0_7
{
    __m128 _unk0x00;
    __m128 _unk0x10;
};
struct Object_1440042D0_8
{
    void* p00;                          // 0x00
};
struct Object_1440042D0_9
{
    Object_1440042D0_9() = default;
    Object_1440042D0_9(int, int, int);
    long long _unk0x00[17];
};
struct Object_1440042D0_12
{
    long long _unk0x00[6];
};
struct Object_1440042D0_13
{
    long long _unk0x00[46];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_144006830
{
    bool sub_0000000144006830();   // 0x0000000144006830
    void* _unk0x00[1];
};
struct Temp_1404772F0
{
    ~Temp_1404772F0();   // 0x00000001404772F0
    void* _unk0x00[1];
};
extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014B84D488[];   // 0x000000014B84D488
extern char g_000000014B84D508[];   // 0x000000014B84D508
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
struct Object_1440042D0_10
{
    Object_1440042D0_10(Object_1440042D0_9, Object_1440042D0_9);   // 0x0000000140355A80
    // iblis: differs a constructor
    int _unk0x00[69];
};
struct Object_1440042D0_11
{
    Object_1440042D0_11(Object_1440042D0_9, Object_1440042D0_9);   // 0x0000000140355A80
    // iblis: differs a constructor
    int _unk0x00[69];
};
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1440042D0_9 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_000000014036A080(int);   // 0x000000014036A080
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F4E1A0(int);   // 0x0000000140F4E1A0
void sub_0000000140F52F80(void*, void*, unsigned short, unsigned char, unsigned char, E8);   // 0x0000000140F52F80
void sub_0000000140F57540(void*, void*);   // 0x0000000140F57540
bool sub_0000000140F63800(unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140F63800
void sub_0000000140F8DF60(void*, unsigned char, unsigned long long, unsigned short, unsigned char);   // 0x0000000140F8DF60
void sub_0000000140F8E310(unsigned char);   // 0x0000000140F8E310
bool sub_0000000140F8E340(void*);   // 0x0000000140F8E340
// iblis: differs the result is used here
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158F210();   // 0x000000014158F210
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void* sub_00000001419D0840(Object_1419D0840*, void*, unsigned int, void*);   // 0x00000001419D0840
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}
bool sub_000000014304CCB0(D2AssertSite*, const char*, void* const&, void* const&);   // 0x000000014304CCB0
// iblis: differs the variables are handed on by their address
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143CF6D20(void*);   // 0x0000000143CF6D20
void* GetMessage(void*);   // 0x0000000143E6EC60
void sub_0000000143E85290(Object_143C19740*, Object_143C143D0*, Object_143E85290*);   // 0x0000000143E85290
void sub_0000000144003F80(void*);   // 0x0000000144003F80
void sub_0000000144004FB0(void*);   // 0x0000000144004FB0
bool sub_0000000144005120(void*, unsigned char);   // 0x0000000144005120
void* sub_00000001440069C0();   // 0x00000001440069C0
void sub_0000000144009260(void*, void*);   // 0x0000000144009260
void* sub_000000014400A9B0(void*, void*);   // 0x000000014400A9B0
void* sub_000000014400B0C0(Object_14400B0C0*, void*, int, unsigned short, unsigned char);   // 0x000000014400B0C0
bool sub_000000014400BA80(void*, void*);   // 0x000000014400BA80
void* sub_000000014400BB30(void*);   // 0x000000014400BB30
float sub_000000014400D490(Object_14400D490*);   // 0x000000014400D490
void* sub_000000014400E3C0(void*, void*);   // 0x000000014400E3C0
void* sub_000000014400E400(void*, void*, void*);   // 0x000000014400E400
void* sub_000000014400E500(void*);   // 0x000000014400E500
void* sub_000000014400E590(void*);   // 0x000000014400E590

// 0x00000001440042D0
void Object_1440042D0::sub_00000001440042D0()
{
    unsigned char nLocal1 = 3;
    unsigned char nLocal2 = 1;
    if (!sub_0000000140F63800(&this->n19C, &nLocal2, &nLocal1))
    {
        Object_1440042D0_1 tLocal3;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal3));
        void* pLocal4 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"strCreateCharacterFailed"));
        sub_0000000141590370(pLocal5, pLocal4, &tLocal3, 0);
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        return;
    }
    unsigned char nLocal6 = this->n19C;
    void* pLocal7 = c_str(g_000000014B84D488);
    if (!sub_0000000144005120(pLocal7, nLocal6))
    {
#line 1050 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
        BC_ASSERT_WITH(false, "false", "\"Class and game version mismatch\"", sub_000000014304CCB0, "Class and game version mismatch", c_str(g_000000014B84D488), sub_00000001405DB810(this->n19C));
        Object_1440042D0_2 tLocal8;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal8));
        void* pLocal9 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"strCreateCharacterFailed"));
        sub_0000000141590370(pLocal10, pLocal9, &tLocal8, 0);
        sub_0000000140356B90((Object_140356B90*)(&tLocal8));
        return;
    }
    Object_1440042D0_3* pLocal11 = (Object_1440042D0_3*)GetGlobalInitParams();
    pLocal11->n647 = 0;
    Object_1440042D0_4 tLocal12;
    ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal12);
    void* pLocal14;
    void* pLocal13 = sub_000000014400E400(g_000000014B84D508, &pLocal14, &tLocal12);
    void* pLocal16;
    void* pLocal15 = sub_000000014400E3C0(g_000000014B84D508, &pLocal16);
#line 1061 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014400BA80(pLocal13, pLocal15), "ClassInfo.find(s_selectedClass) != ClassInfo.end()", "UI: CharacterCreate: No selected character!");
    Object_1440042D0_5 tLocal17;
    ((sub_00000001403C03E0_Pair*)g_000000014B84D488)->Make(&tLocal17);
    void* pLocal19;
    unsigned char nLocal18 = ((Object_1440042D0_6*)sub_000000014400BB30(sub_000000014400E400(g_000000014B84D508, &pLocal19, &tLocal17)))->n18;
    pLocal11->n9CE = nLocal18;
    pLocal11->n8D = !nLocal18 ? true : false;
    pLocal11->n91 = nLocal18 == 4 ? true : false;
    pLocal11->n90 = nLocal18 == 2 ? true : false;
    pLocal11->n8E = nLocal18 == 3 ? true : false;
    pLocal11->n8F = nLocal18 == 1 ? true : false;
    pLocal11->n92 = nLocal18 == 5 ? true : false;
    pLocal11->n93 = nLocal18 == 6 ? true : false;
    pLocal11->n94 = nLocal18 == 7 ? true : false;
    pLocal11->n65C = 0;
    alignas(2) unsigned short nLocal21;
    if (this->n19B)
    {
        int nLocal20 = pLocal11->n65C | 4;
        pLocal11->n65C = *(unsigned short*)((char*)&nLocal20 + 0);
        nLocal21 = *(unsigned short*)((char*)&nLocal20 + 0);
    }
    else
    {
        int nLocal22 = pLocal11->n65C & 0xFFFFFFFB;
        pLocal11->n65C = *(unsigned short*)((char*)&nLocal22 + 0);
        nLocal21 = *(unsigned short*)((char*)&nLocal22 + 0);
    }
    unsigned short nLocal24;
    if (g_000000014A890FD4 == 1 && this->n19A)
    {
        int nLocal23 = pLocal11->n65C | 64;
        pLocal11->n65C = *(unsigned short*)((char*)&nLocal23 + 0);
        nLocal24 = *(unsigned short*)((char*)&nLocal23 + 0);
    }
    else
    {
        int nLocal25 = pLocal11->n65C & 0xFFFFFFBF;
        pLocal11->n65C = *(unsigned short*)((char*)&nLocal25 + 0);
        nLocal24 = *(unsigned short*)((char*)&nLocal25 + 0);
    }
    pLocal11->n9CF = this->n19C;
    if (!((Object_144006830*)pLocal11)->sub_0000000144006830())
    {
        return;
    }
    sub_0000000140367BA0(pLocal11->a95, (void*)"%s", c_str(&this->n1A0));
    pLocal11->aD2[0] = 0;
    if (!g_000000014A890FD4 || g_000000014A890FD4 == 2)
    {
        if (g_000000014A890FD4 == 2)
        {
            sub_0000000140F8E310(0);
        }
        sub_0000000140F8DF60(pLocal11->a95, pLocal11->n9CE, (unsigned long long)(&pLocal11->a8CE[0]), pLocal11->n65C, pLocal11->n9CF);
        if (sub_0000000140F8E340(pLocal11->a95))
        {
            void* pLocal26 = SaveSystem::Get();
            Object_1440042D0_7 tLocal27;
            sub_00000001419D0840((Object_1419D0840*)pLocal26, &tLocal27, 0, pLocal11->a95);
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
            D2_ASSERT_TEXT(sub_0000000140477AE0(&tLocal27), "accessor");
            void* pLocal28 = sub_0000000140477BC0(&tLocal27);
            void* pLocal30;
            void* pLocal29 = ((Object_1440042D0_8*)sub_000000014400A9B0(&pLocal30, pLocal11))->p00;
            sub_0000000144009260(pLocal28, pLocal29);
            ((Temp_1404772F0*)(&tLocal27))->Temp_1404772F0::~Temp_1404772F0();
        }
        if (!g_000000014A890FD4)
        {
            pLocal11->n642 = 1;
            pLocal11->n39 = 0;
        }
        else
        {
            pLocal11->n642 = 3;
        }
        sub_0000000140F4E1A0(1);
        sub_000000014036A080(0);
        Object_1440042D0_10 tLocal31{ sub_000000014035B680_Arg((void*)"FrontEndNavigation", (void*)18), sub_000000014035B680_Arg((void*)"ToGame", (void*)6) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal31));
        sub_0000000140356B90((Object_140356B90*)(&tLocal31));
        Object_1440042D0_11 tLocal32{ sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadAll", (void*)9) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal32));
        sub_0000000140356B90((Object_140356B90*)(&tLocal32));
        void* pLocal33 = sub_00000001440069C0();
        void* pLocal34 = GetMessage(pLocal33);
        void* pLocal35 = sub_000000014400E500(pLocal34);
        void* pLocal36 = sub_000000014400E590(pLocal34);
        sub_0000000143E85290((Object_143C19740*)pLocal36, (Object_143C143D0*)pLocal35, 0);
        sub_000000014400D490((Object_14400D490*)pLocal33);
        sub_0000000140F52F80(0, &pLocal11->a95[0], pLocal11->n65C, pLocal11->n9CE, 1, (E8)pLocal11->n9CF);
        sub_0000000144003F80(this);
        return;
    }
    if (g_000000014A890FD4 == 1)
    {
        unsigned char nLocal38;
        Object_1440042D0_12 tLocal37;
        String_143E5C680(&tLocal37, pLocal11->a95, (unsigned long long)Allocator_143E5C680(&nLocal38));
        Object_1440042D0_13 tLocal39;
        sub_000000014400B0C0((Object_14400B0C0*)(&tLocal39), &tLocal37, pLocal11->n9CE, pLocal11->n65C, pLocal11->n9CF);
        sub_0000000140F57540((char*)&tLocal39 + 24, (void*)sub_0000000144004FB0);
        sub_0000000143C5C7F0(&tLocal39);
        if (!GetRenderingToHD())
        {
            sub_000000014158F210();
        }
        sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"CreatingCharacter")));
        sub_0000000143CF6D20(&tLocal39);
        FreeBuffer(*(Buffer*)(&tLocal37));
    }
}
