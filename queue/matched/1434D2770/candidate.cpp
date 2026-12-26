// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct LootFilterString;
struct Object_14101E140;
struct Object_141105A00;
struct Object_1419FB3D0;
struct sub_000000014033A950_Object;
struct Object_1434D2770;
struct Object_1434D2770_1;
struct Object_1434D2770_2;
struct Object_1434D2770_3;
struct Object_1434D2770_4;
struct Object_1434D2770_5;
struct Object_1434D2770_6;
struct Object_1434D2770_7;
struct Object_1434D2770_8;
struct Object_1434D2770_9;
struct Object_1434D2770_10;
struct Object_1434D2770_11;
struct Object_1434D2770_12;
struct Object_1434D2770_13;
struct Object_1434D2770_14;
struct Object_1434D2770_15;
struct Object_1434D2770_16;
struct Object_1434D2770
{
    void* _unk0x00[3];
};
struct Object_1434D2770_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x3F];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1434D2770_2
{
    void* _unk0x00[4];
};
struct Object_1434D2770_3
{
    void* _unk0x00[3];
};
struct Object_1434D2770_4
{
    void* _unk0x00[3];
};
struct Object_1434D2770_5
{
    void* _unk0x00[3];
};
struct Object_1434D2770_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1434D2770_7
{
    void* _unk0x00[4];
};
struct Object_1434D2770_8
{
    void* _unk0x00[3];
};
struct Object_1434D2770_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1434D2770_10
{
    void* p00;                          // 0x00
};
struct Object_1434D2770_11
{
    void* p00;                          // 0x00
};
struct Object_1434D2770_12
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1434D2770_13
{
    void* _unk0x00[2];
};
struct Object_1434D2770_14
{
    void* p00;                          // 0x00
};
struct Object_1434D2770_15
{
    long long _unk0x00[98];
};
struct Object_1434D2770_16
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
};
struct Interface_1434D2770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
struct Value_1434CFAA0_1
{
    ~Value_1434CFAA0_1();   // 0x00000001434DBC00
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void sub_00000001419B0520(void*, void*);   // 0x00000001419B0520
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001419B6300(void*);   // 0x00000001419B6300
void* sub_00000001419B6380(void*);   // 0x00000001419B6380
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
int sub_00000001419FB3D0(Object_1419FB3D0*, void*, void*, void*);   // 0x00000001419FB3D0
int sub_00000001434D77A0(void*, void*, void*);   // 0x00000001434D77A0
void sub_00000001434D8FD0(void*, void*, void*, void*);   // 0x00000001434D8FD0
bool sub_00000001434DC500(void*, void*);   // 0x00000001434DC500
bool sub_00000001434DC550(void*, void*);   // 0x00000001434DC550
void* sub_00000001434DCCE0(void*);   // 0x00000001434DCCE0
void* sub_00000001434DCE60(void*);   // 0x00000001434DCE60
void sub_00000001434DCF60(void*);   // 0x00000001434DCF60
void sub_00000001434E4DE0(void*, void*);   // 0x00000001434E4DE0
void sub_00000001434E5020(void*, void*);   // 0x00000001434E5020
void* sub_00000001434E5080(void*);   // 0x00000001434E5080
void sub_00000001434E56F0(void*, void*);   // 0x00000001434E56F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001434E5760(void*, void*);   // 0x00000001434E5760
void* sub_00000001434E58F0(void*, void*);   // 0x00000001434E58F0
void* sub_00000001434E5960(void*);   // 0x00000001434E5960
void sub_00000001434E6870(void*, void*, void*);   // 0x00000001434E6870
void* sub_00000001434E6DC0(void*);   // 0x00000001434E6DC0
extern "C" unsigned long long strlen(const char*);

struct Class_1434D2770_0
{
    Class_1434D2770_0();   // 0x00000001434DA6D0
    ~Class_1434D2770_0();   // 0x00000001434DBBC0
    void* _unk0x00[4];
};
struct Class_1434D2770_1
{
    Class_1434D2770_1(void*);   // 0x0000000140339D20
    ~Class_1434D2770_1();   // 0x000000014033A950
    void* a00;
};
struct Class_1434D2770_2
{
    Class_1434D2770_2(void*);   // 0x0000000141105A00
    ~Class_1434D2770_2();   // 0x000000014101E140
    void* _unk0x00[2];
};
struct Class_1434D2770_3
{
    Class_1434D2770_3();   // 0x00000001434DA7B0
    ~Class_1434D2770_3();   // 0x00000001434DBC00
    void* _unk0x00[3];
};

struct Result_1434D2770
{
    Result_1434D2770(const Result_1434D2770&);
    ~Result_1434D2770();
    void* a00;
};
Result_1434D2770 sub_00000001434DA750(void*);   // 0x00000001434DA750

// 0x00000001434D2770
Result_1434D2770 sub_00000001434D2770()
{
    Class_1434D2770_3 tLocal2;
    {
    Class_1434D2770_1 pLocal3(&((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1C0);
    {
    Class_1434D2770_0 tLocal4;
    void* pLocal5 = &((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n180;
    Object_1434D2770_3 tLocal6;
    sub_00000001434E4DE0(pLocal5, &tLocal6);
    Object_1434D2770_4 tLocal7;
    sub_00000001434E56F0(pLocal5, &tLocal7);
    for (; sub_00000001434DC500(&tLocal6, &tLocal7); sub_00000001434DCF60(&tLocal6))
    {
        Object_1434D2770_6* pLocal8 = (Object_1434D2770_6*)sub_00000001434DCE60(&tLocal6);
        Object_1434D2770_5 tLocal9;
        sub_00000001434E6870(&((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n158, &tLocal9, &pLocal8->n00);
        Object_1434D2770_7 tLocal10;
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\ArchiveManager.cpp"
        D2_ASSERT_TEXT(sub_00000001434DC550(&tLocal9, sub_00000001434E5760(&((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n158, &tLocal10)), "i != s_data->archivesByIndex.end()");
        Object_1434D2770_8 tLocal11;
        sub_00000001434D8FD0(&tLocal11, (Object_1434D2770*)&tLocal2, (Object_1434D2770_2*)&tLocal4, sub_00000001434E6DC0(&((Object_1434D2770_9*)sub_00000001434DCCE0(&tLocal9))->n08));
        Object_1434D2770_10 tLocal13 = {};
        int nLocal12 = sub_00000001434D77A0(&pLocal8->n08, &tLocal11, tLocal13.p00);
        Object_1434D2770_11 tLocal15 = {};
        int nLocal14 = sub_00000001434D77A0(&pLocal8->n08, &tLocal11, tLocal15.p00);
    }
    }
    }
    void* pLocal16 = (Object_1434D2770*)&tLocal2;
    Object_1434D2770_12* pLocal17 = (Object_1434D2770_12*)sub_00000001434E5080(pLocal16);
    void* pLocal18 = sub_00000001434E5960(pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1434D2770_12*)(&pLocal17->n38))
    {
        Object_1434D2770_16* pLocal19 = (Object_1434D2770_16*)pLocal17;
        void* pLocal20 = 0;
        void* pLocal21 = 0;
        {
        Class_1434D2770_2 tLocal22(&((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
        void* pLocal23 = &((Object_1434D2770_1*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130;
        void* pLocal24;
        sub_00000001434E5020(pLocal23, &pLocal24);
        void* pLocal25;
        sub_00000001434E58F0(pLocal23, &pLocal25);
        for (; sub_00000001419B5AD0(&pLocal24, &pLocal25); sub_00000001419B6380(&pLocal24))
        {
            void* pLocal26 = ((Object_1434D2770_14*)sub_00000001419B6300(&pLocal24))->p00;
            if ((E8)(unsigned char)((Interface_1434D2770*)pLocal26)->vf3() != (E8)1)
            {
                continue;
            }
            Object_1434D2770_15 tLocal27;
            sub_00000001419B0520(&tLocal27, c_str(sub_00000001419B8230(pLocal26)));
            sub_000000014054BA60((char*)(&tLocal27));
            void* pLocal28 = (void*)strlen((const char*)(&tLocal27));
            if (!sub_00000001419FB3D0((Object_1419FB3D0*)(&pLocal19->n08), 0, pLocal28, &tLocal27) && pLocal28 > pLocal21)
            {
                pLocal21 = pLocal28;
                pLocal20 = pLocal26;
            }
        }
        }
        if (!pLocal20)
        {
            continue;
        }
        sub_0000000140387B90((LootFilterString*)(&pLocal19->n08), sub_000000014033AC50(&pLocal19->n08, pLocal21));
        pLocal19->p30 = pLocal20;
    }
    return sub_00000001434DA750((Object_1434D2770*)&tLocal2);
}
