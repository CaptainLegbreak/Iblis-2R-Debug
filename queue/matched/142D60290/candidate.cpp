// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14106F570;
struct Object_142B86C00;
struct Object_142B86CB0;
struct Object_142B86D80;
struct Object_142D6BA60;
struct Object_142E76B10;
struct Object_142EF5230_1;
struct Object_142EF5450_1;
struct Object_142EF54B0_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_1430D3660;
struct Object_142D60290;
struct Object_142D60290_1;
struct Object_142D60290_2;
struct Object_142D60290_3;
struct Object_142D60290_2;
struct Object_142D60290_5;
struct Object_142D60290_6;
struct Object_142D60290_7;
struct Object_142D60290_8;
struct Object_142D60290_9;
struct Object_142D60290_10;
struct Object_142D60290
{
    void* p00;                          // 0x00
};
struct Object_142D60290_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D60290_2
{
    void* _unk0x00[3];
};
struct Object_142D60290_3
{
    void* _unk0x00[4];
};
struct Object_142D60290_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142D60290_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_142D60290_7
{
    long long _unk0x00[50];
};
struct Object_142D60290_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_142D60290_9
{
    char _unk0x00[0x708];
    unsigned char n708;                 // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                 // 0x720
    char _unk0x721[0xAF];
    unsigned char n7D0;                 // 0x7D0
    char _unk0x7D1[0x399F];
    void* p4170;                        // 0x4170
};
struct Object_142D60290_10
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
    void* p188;                         // 0x188
};

extern unsigned char g_0000000149A631DC;   // 0x0000000149A631DC
extern char g_000000014AFCD9C0[];   // 0x000000014AFCD9C0
extern char g_000000014AFCDD80[];   // 0x000000014AFCDD80
extern char g_000000014AFD0870[];   // 0x000000014AFD0870
extern int g_000000014AFD0C28;   // 0x000000014AFD0C28
extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern char g_000000014B018D70[];   // 0x000000014B018D70
// iblis: differs only its bytes are used here
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7A0(Object_14106F570*);   // 0x000000014106F7A0
void* sub_0000000142B45180(void*);   // 0x0000000142B45180
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86CB0(Object_142B86CB0*, void*);   // 0x0000000142B86CB0
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
void* sub_0000000142CC5C60(void*);   // 0x0000000142CC5C60
void sub_0000000142D366D0(void*, void*);   // 0x0000000142D366D0
void sub_0000000142D6A780(void*);   // 0x0000000142D6A780
void* sub_0000000142D6B6A0(void*);   // 0x0000000142D6B6A0
bool sub_0000000142D71A50(void*, void*);   // 0x0000000142D71A50
void* sub_0000000142E76770(void*, void*, void*, int, int);   // 0x0000000142E76770
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF5230(Object_142EF5230_1*, void*, void*);   // 0x0000000142EF5230
void sub_0000000142EF5450(Object_142EF5450_1*, int, void*);   // 0x0000000142EF5450
void sub_0000000142EF54B0(Object_142EF54B0_1*, int, void*, int, int);   // 0x0000000142EF54B0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430D3660(Object_1430D3660*, void*);   // 0x00000001430D3660
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142D60290
int sub_0000000142D60290(Object_142D60290_10* pArg1, void* pArg2, Object_142D60290_1* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000142B78350();
    if (g_0000000149A631DC)
    {
        sub_0000000142EF5230((Object_142EF5230_1*)pArg4, ((Object_142D60290*)sub_0000000142CC5C60(g_000000014AFD0870))->p00, (void*)"");
        sub_0000000142EF5230((Object_142EF5230_1*)pArg4, ((Object_142D60290*)sub_0000000142CC5C60(g_000000014AFCD9C0))->p00, (void*)"");
        g_0000000149A631DC = 0;
    }
    void* pLocal3 = pArg3->p10;
    sub_0000000142EF4E30(pArg4, -1, "Terrain Composite");
    void* pLocal4 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal4, pArg4, (void*)"Terrain Composite", 0, 0);
    sub_0000000142B86C00((Object_142B86C00*)pLocal2, pArg4);
    sub_0000000142B86CB0((Object_142B86CB0*)pLocal2, pArg4);
    sub_0000000142B86D80((Object_142B86D80*)pLocal2, pArg4);
    void* pLocal5;
    *(int*)((char*)&pLocal5 + 0) = g_000000014AFD0C28;
    *(int*)((char*)&pLocal5 + 4) = g_000000014AFD0C28;
    Object_142D60290_2 tLocal7;
    Object_142D60290_3 tLocal6;
    tLocal7 = *(Object_142D60290_2*)sub_0000000142E76770(&tLocal6, pLocal3, pLocal5, 0, 0);
    sub_0000000142E76B10(pArg4, (Object_142E76B10*)(&tLocal7));
    sub_0000000142EF4E30(pArg4, -1, "Biome Composite");
#line 1476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp"
    D2_ASSERT_TEXT(!((Object_142D60290_5*)g_000000014B0199A8)->n00, "!BinCache::s_binIndices->dirtyListIsDirty");
    int nLocal8 = 0;
    for (; nLocal8 < 324; ++nLocal8)
    {
        void* pLocal9 = sub_0000000142D6B6A0(g_000000014B0199A8);
        if (!sub_0000000142D71A50(pLocal9, (void*)(long long)nLocal8))
        {
            continue;
        }
        void* pLocal10;
        sub_0000000142D366D0(&pLocal10, (void**)g_000000014B018D70 + nLocal8);
        if (!sub_0000000140388800(&pLocal10))
        {
            sub_0000000140386E20(&pLocal10);
            continue;
        }
        Object_142D60290_6 tLocal11;
        sub_0000000142F002A0((Object_142F002A0*)pLocal3, (Object_142F002A0_3*)(&tLocal11), 400, 256, 0);
        memcpy(tLocal11.p08, (Object_142D60290_7*)g_000000014AFF2D10 + nLocal8, 400);
        Object_142D60290_8 tLocal12;
        sub_0000000142F002A0((Object_142F002A0*)pLocal3, (Object_142F002A0_3*)(&tLocal12), 672, 256, 0);
        memcpy(tLocal12.p08, &((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n7D0, 672);
        if (!sub_000000014106F7A0((Object_14106F570*)sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n708)))
        {
            LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x5E0, "Attempting to use unloaded ALB texture %s", c_str(sub_0000000142B45180(sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n708))));
        }
        if (!sub_000000014106F7A0((Object_14106F570*)sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n710)))
        {
            LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x5E5, "Attempting to use unloaded NRM texture %s", c_str(sub_0000000142B45180(sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n708))));
        }
        if (!sub_000000014106F7A0((Object_14106F570*)sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n718)))
        {
            LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x5EA, "Attempting to use unloaded ORM texture %s", c_str(sub_0000000142B45180(sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n708))));
        }
        if (!sub_000000014106F7A0((Object_14106F570*)sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n720)))
        {
            LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\terrain.cpp", 0x5EF, "Attempting to use unloaded NOISE texture %s", c_str(sub_0000000142B45180(sub_000000014106B4B0(&((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->n708))));
        }
        sub_0000000142EF5450((Object_142EF5450_1*)pArg4, 13, ((Object_142D60290_9*)sub_00000001403888C0(&pLocal10))->p4170);
        sub_0000000142EF54B0((Object_142EF54B0_1*)pArg4, 3, tLocal11.p00, tLocal11.n10, 400);
        sub_0000000142EF54B0((Object_142EF54B0_1*)pArg4, 2, tLocal12.p00, tLocal12.n10, 672);
        sub_00000001430D3660((Object_1430D3660*)g_000000014AFCDD80, pArg3);
        ++nLocal1;
        sub_0000000140386E20(&pLocal10);
    }
    sub_0000000142D6A780(g_000000014B0199A8);
    sub_0000000142EF4D80(pArg4);
    sub_0000000142EF5450((Object_142EF5450_1*)pArg4, 12, pArg1->p188);
    sub_0000000142EF5450((Object_142EF5450_1*)pArg4, 13, pArg1->p180);
    void* pLocal13 = sub_0000000142EF8B50();
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal13, (Object_142EF9930*)pArg4);
    sub_0000000142EF4D80(pArg4);
    return nLocal1;
}
