// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142D90F30_2;
struct Object_142EC0070;
struct sub_0000000142E707A0_Record;
struct Object_142D76F80;
struct Object_142D76F80_1;
struct Object_142D76F80_2;
struct Object_142D76F80_3;
struct Object_142D76F80_4;
struct Object_142D76F80_5;
struct Object_142D76F80
{
    void* _unk0x00[3];
};
struct Object_142D76F80_1
{
    void* _unk0x00[3];
};
struct Object_142D76F80_2
{
    char _unk0x00[0xB8];
    Object_142D76F80_3* pB8;            // 0xB8
};
struct Object_142D76F80_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142D76F80_4
{
    long long _unk0x00[128];
};
struct Object_142D76F80_5
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};

struct sub_0000000142D99C50_Vector
{
    void sub_0000000142D99C50();   // 0x0000000142D99C50
    void* _unk0x00[1];
};
struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
extern char g_000000014B01C8B0[];   // 0x000000014B01C8B0
extern char g_000000014B01C8F8[];   // 0x000000014B01C8F8
extern char g_000000014B01C968[];   // 0x000000014B01C968
extern char g_000000014B01C970[];   // 0x000000014B01C970
extern char g_000000014B01C978[];   // 0x000000014B01C978
extern char g_000000014B01C980[];   // 0x000000014B01C980
extern char g_000000014B01C9A0[];   // 0x000000014B01C9A0
extern char g_000000014B01C9C8[];   // 0x000000014B01C9C8
extern char g_000000014B01C9D0[];   // 0x000000014B01C9D0
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
extern Object_142D90F30_2* g_000000014B01CA00;   // 0x000000014B01CA00
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
int sub_0000000142B57000(void*);   // 0x0000000142B57000
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
bool sub_0000000142D832D0(D2AssertSite*, const void*);   // 0x0000000142D832D0
// iblis: differs the variables are handed on by their address
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FD90(void*);   // 0x0000000142D8FD90
void* sub_0000000142D90010(void*);   // 0x0000000142D90010
void* sub_0000000142D993D0(void*, void*);   // 0x0000000142D993D0
void sub_0000000142D99820(void*);   // 0x0000000142D99820
void sub_0000000142D99940(void*);   // 0x0000000142D99940
void sub_0000000142D99A60(void*);   // 0x0000000142D99A60
void sub_0000000142D99B80(void*);   // 0x0000000142D99B80
void* sub_0000000142D9A0A0(void*, void*);   // 0x0000000142D9A0A0
void sub_0000000142EC0070(Object_142EC0070*, void*);   // 0x0000000142EC0070
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D76F80
void sub_0000000142D76F80(void* pArg1)
{
    sub_0000000142D99A60(g_000000014B01C8F8);
    sub_0000000142D99B80(g_000000014B01C9A0);
    ((sub_0000000142D99C50_Vector*)g_000000014B01C8B0)->sub_0000000142D99C50();
    int nLocal1 = 0;
    void* pLocal2 = g_000000014B01C9D8;
    Object_142D76F80 tLocal3;
    sub_0000000142D993D0(pLocal2, &tLocal3);
    Object_142D76F80_1 tLocal4;
    sub_0000000142D9A0A0(pLocal2, &tLocal4);
    for (; sub_0000000142D8F520(&tLocal3, &tLocal4); sub_0000000142D90010(&tLocal3))
    {
        Object_142D76F80_2* pLocal5 = (Object_142D76F80_2*)sub_0000000142D8FD90(&tLocal3);
        ++nLocal1;
        int nLocal6 = sub_0000000142B57000(pLocal5->pB8);
        void* pLocal7 = c_str(&pLocal5->pB8->n38);
        LogWrite("Texture", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x922, "The texture %s has %d external references.", pLocal7, nLocal6);
    }
    Object_142D76F80_4 tLocal8;
    sub_00000001404C72F0(*(char(*)[0x400])&tLocal8, "Leaked %d texture(s)", nLocal1);
#line 2344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    BC_ASSERT_WITH(!nLocal1, "leakCount == 0", "buf", sub_0000000142D832D0, &tLocal8);
    void* pLocal9;
    sub_0000000142C86FC0(&pLocal9, 0);
    ((Class_1412CFB90*)g_000000014B01C9C8)->operator=(&pLocal9);
    sub_00000001410668D0(&pLocal9);
    void* pLocal10;
    sub_0000000142C86FC0(&pLocal10, 0);
    ((Class_1412CFB90*)g_000000014B01C9D0)->operator=(&pLocal10);
    sub_00000001410668D0(&pLocal10);
    void* pLocal11;
    sub_0000000142C86FC0(&pLocal11, 0);
    ((Class_1412CFB90*)g_000000014B01C968)->operator=(&pLocal11);
    sub_00000001410668D0(&pLocal11);
    void* pLocal12;
    sub_0000000142C86FC0(&pLocal12, 0);
    ((Class_1412CFB90*)g_000000014B01C978)->operator=(&pLocal12);
    sub_00000001410668D0(&pLocal12);
    void* pLocal13;
    sub_0000000142C86FC0(&pLocal13, 0);
    ((Class_1412CFB90*)g_000000014B01C970)->operator=(&pLocal13);
    sub_00000001410668D0(&pLocal13);
    sub_0000000142D99820(g_000000014B01C9D8);
    sub_0000000142D99940(g_000000014B01C980);
    if (g_000000014B01CA00)
    {
        void* pLocal14 = &((Object_142D76F80_5*)sub_0000000142B782F0())->n348;
        void* pLocal15 = g_000000014B01CA00;
        sub_0000000142EC0070((Object_142EC0070*)pLocal14, pLocal15);
        g_000000014B01CA00 = 0;
    }
}
