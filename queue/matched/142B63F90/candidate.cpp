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
struct Object_14033A3B0;
struct Object_1403569B0;
struct Object_142B63C70_1;
struct Object_142B657B0_1;
struct Object_142B65F40;
struct ShaderManager;
struct Object_142B63F90;
struct Object_142B63F90_1;
struct Object_142B63F90_2;
struct Object_142B63F90_3;
struct Object_142B63F90_4;
struct Object_142B63F90_5;
struct Object_142B63F90_6;
struct Object_142B63F90_7;
struct Object_142B63F90_8;
struct Object_142B63F90_8;
struct Object_142B63F90_8;
struct Object_142B63F90_11;
struct Object_142B63F90_12;
struct Object_142B63F90_13;
struct Object_142B63F90_14;
struct Object_142B63F90_15;
struct Object_142B63F90_16;
struct Object_142B63F90
{
    void* _unk0x00[2];
};
struct Object_142B63F90_1
{
    void* _unk0x00[2];
};
struct Object_142B63F90_2
{
    void* _unk0x00[2];
};
struct Object_142B63F90_3
{
    void* _unk0x00[2];
};
struct Object_142B63F90_4
{
    void* _unk0x00[2];
};
struct Object_142B63F90_5
{
    void* _unk0x00[2];
};
struct Object_142B63F90_6
{
    void* _unk0x00[2];
};
struct Object_142B63F90_7
{
    void* _unk0x00[2];
};
struct Object_142B63F90_8
{
    void* _unk0x00[2];
};
struct Object_142B63F90_11
{
    void* _unk0x00[2];
};
struct Object_142B63F90_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_142B63F90_13
{
    void* _unk0x00[2];
};
struct Object_142B63F90_14
{
    void* _unk0x00[2];
};
struct Object_142B63F90_15
{
    void* _unk0x00[2];
};
struct Object_142B63F90_16
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    void* p90;                          // 0x90
    char _unk0x98[0x18];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xF];
    int n108;                           // 0x108
    char _unk0x10C[0x4];
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    int n150;                           // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                 // 0x158
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
struct Class_142B6ECA0
{
    void* operator=(void*);   // 0x0000000142B6ECA0
    void* _unk0x00[1];
};
struct Class_142B6F7F0
{
    void* operator->();   // 0x0000000142B6F7F0
    void* _unk0x00[1];
};
extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794A3A8[];   // 0x000000014794A3A8
extern char g_000000014794A7B0[];   // 0x000000014794A7B0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403569B0(Object_1403569B0*);   // 0x00000001403569B0
bool sub_0000000140A28940(D2AssertSite*, const char*, const void*);   // 0x0000000140A28940
// iblis: differs the variables are handed on by their address
bool sub_00000001410C74E0(D2AssertSite*, const char*, const void*);   // 0x00000001410C74E0
// iblis: differs the variables are handed on by their address
void sub_0000000141430280(void*);   // 0x0000000141430280
void* sub_0000000141430430(void*, void*);   // 0x0000000141430430
bool sub_0000000141547830(D2AssertSite*, const char*, const void*);   // 0x0000000141547830
// iblis: differs the variables are handed on by their address
bool sub_0000000141652620(D2AssertSite*, const char*, const void*);   // 0x0000000141652620
// iblis: differs the variables are handed on by their address
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* LoadShaderFile(Object_142B63C70_1*, void*, unsigned char, void*);   // 0x0000000142B63C70
void sub_0000000142B657B0(void*, Object_142B657B0_1*);   // 0x0000000142B657B0
void sub_0000000142B65F40(void*, Object_142B65F40*);   // 0x0000000142B65F40
void* FindShader(ShaderManager*, void*, void*, int, void*, int, void*, void*);   // 0x0000000142B66AE0
void* sub_0000000142B66EA0(void*, void*, void*, unsigned char, int, void*);   // 0x0000000142B66EA0
// iblis: differs it takes any number of arguments after these
int sub_0000000142B67170(void*, void*, Object_142B63F90_8);   // 0x0000000142B67170
// iblis: differs a struct is passed by value
bool sub_0000000142B69EF0(void*, void*);   // 0x0000000142B69EF0
bool sub_0000000142B6A000(void*, void*);   // 0x0000000142B6A000
bool sub_0000000142B6A400(D2AssertSite*, const char*, const void*);   // 0x0000000142B6A400
// iblis: differs the variables are handed on by their address
void* sub_0000000142B6C0C0(void*);   // 0x0000000142B6C0C0
void* sub_0000000142B6DC60(void*, void*);   // 0x0000000142B6DC60
void* sub_0000000142B6DE50(void*, void*);   // 0x0000000142B6DE50
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void sub_0000000142B6ED60(void*, void*);   // 0x0000000142B6ED60
void sub_0000000142B6EDC0(void*, void*);   // 0x0000000142B6EDC0
bool sub_0000000142B6F730(void*);   // 0x0000000142B6F730
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F980(void*);   // 0x0000000142B6F980
void* sub_0000000142B6F9A0(void*);   // 0x0000000142B6F9A0
bool sub_0000000142B72140(void*);   // 0x0000000142B72140
void* sub_0000000142B72160(ShaderManager*, void*, void*, void*);   // 0x0000000142B72160
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void sub_0000000142B76440(void*, void*);   // 0x0000000142B76440
struct ShaderManager
{
    static void* LoadShader(Object_142B63F90_12*, void*, void*, void*, void*, void*, void*, void*);
};

// 0x0000000142B63F90
void* ShaderManager::LoadShader(Object_142B63F90_12* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_142B63F90 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_000000014794A3A8, 1);
    Object_142B63F90_1 tLocal2;
    LoadShaderFile((Object_142B63C70_1*)pArg1, &tLocal2, 0, pArg3);
    if (sub_0000000142B69EF0(&tLocal2, 0))
    {
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_WITH(false, "false", "\"The vertex shader requested could not be loaded.\"", sub_00000001410C74E0, "The vertex shader requested could not be loaded.", &pArg3);
        sub_0000000142B72160((ShaderManager*)pArg1, pArg2, (void*)"default", (void*)"default");
        sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    else
    {
        if (!sub_0000000142B72140(sub_0000000142B6F810(&tLocal2)))
        {
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
            BC_ASSERT_WITH(false, "false", "\"The vertex shader requested is invalid.\"", sub_0000000142B6A400, "The vertex shader requested is invalid.", &pArg3);
            sub_0000000142B72160((ShaderManager*)pArg1, pArg2, (void*)"default", (void*)"default");
            sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
            sub_000000014033AAB0(&tLocal1);
            return pArg2;
        }
    }
    Object_142B63F90_2 tLocal3;
    sub_0000000142B6DE50(&tLocal3, 0);
    if (pArg5)
    {
        Object_142B63F90_3 tLocal4;
        sub_0000000142B6ED60(&tLocal3, LoadShaderFile((Object_142B63C70_1*)pArg1, &tLocal4, 6, pArg5));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal4));
        if (sub_0000000142B69EF0(&tLocal3, 0))
        {
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
            BC_ASSERT_WITH(false, "false", "\"The pixel shader requested could not be loaded.\"", sub_0000000141547830, "The pixel shader requested could not be loaded.", &pArg5);
            sub_0000000142B72160((ShaderManager*)pArg1, pArg2, (void*)"default", (void*)"default");
            sub_00000001403569B0((Object_1403569B0*)(&tLocal3));
            sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
            sub_000000014033AAB0(&tLocal1);
            return pArg2;
        }
        else
        {
            if (!sub_0000000142B72140(sub_0000000142B6F810(&tLocal3)))
            {
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
                BC_ASSERT_WITH(false, "false", "\"The pixel shader requested is invalid.\"", sub_0000000141652620, "The pixel shader requested is invalid.", &pArg5);
                sub_0000000142B72160((ShaderManager*)pArg1, pArg2, (void*)"default", (void*)"default");
                sub_00000001403569B0((Object_1403569B0*)(&tLocal3));
                sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
                sub_000000014033AAB0(&tLocal1);
                return pArg2;
            }
        }
    }
    Object_142B63F90_4 tLocal5;
    sub_0000000142B6DE50(&tLocal5, 0);
    if (pArg7)
    {
        Object_142B63F90_5 tLocal6;
        sub_0000000142B6ED60(&tLocal5, LoadShaderFile((Object_142B63C70_1*)pArg1, &tLocal6, 1, pArg7));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal6));
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_WITH(((sub_0000000142B6F730(&tLocal5) && sub_0000000142B72140(sub_0000000142B6F810(&tLocal5))) || false), "false", "\"The hull shader requested could not be loaded.\"", sub_0000000140A28940, "The hull shader requested could not be loaded.", &pArg7);
    }
    Object_142B63F90_6 tLocal7;
    sub_0000000142B6DE50(&tLocal7, 0);
    if (pArg8)
    {
        Object_142B63F90_7 tLocal8;
        sub_0000000142B6ED60(&tLocal7, LoadShaderFile((Object_142B63C70_1*)pArg1, &tLocal8, 2, pArg8));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal8));
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_WITH(((sub_0000000142B6F730(&tLocal7) && sub_0000000142B72140(sub_0000000142B6F810(&tLocal7))) || false), "false", "\"The domain shader requested could not be loaded.\"", sub_00000001410C74E0, "The domain shader requested could not be loaded.", &pArg8);
    }
    Object_142B63F90_8 tLocal9;
    tLocal9 = *(Object_142B63F90_8*)pArg4;
    void* pLocal10 = sub_0000000142B6F9A0(&tLocal2);
    int nLocal11 = sub_0000000142B67170(pArg1, pLocal10, tLocal9);
    int nLocal14;
    if (sub_0000000142B6F730(&tLocal3))
    {
        Object_142B63F90_8 tLocal12;
        tLocal12 = *(Object_142B63F90_8*)pArg6;
        void* pLocal13 = sub_0000000142B6F9A0(&tLocal3);
        nLocal14 = sub_0000000142B67170(pArg1, pLocal13, tLocal12);
    }
    else
    {
        nLocal14 = 0;
    }
    int nLocal15 = nLocal14;
    Object_142B63F90_11 tLocal16;
    sub_0000000142B6DF20(&tLocal16, &pArg1->n00, g_0000000147948196);
    Object_142B63F90_13 tLocal17;
    ZoneScoped((Object_14033A3B0*)(&tLocal17), g_000000014794A7B0, 1);
    sub_0000000142B762F0(&tLocal16);
    sub_000000014033AAB0(&tLocal17);
    Object_142B63F90_14 tLocal18;
    FindShader((ShaderManager*)pArg1, &tLocal18, &tLocal2, nLocal11, &tLocal3, nLocal15, &tLocal5, &tLocal7);
    if (sub_0000000142B6A000(&tLocal18, 0))
    {
        sub_0000000142B6DC60(pArg2, &tLocal18);
        ((SharedRef_1407E4300*)(&tLocal18))->SharedRef_1407E4300::~SharedRef_1407E4300();
        sub_00000001416FDD60(&tLocal16);
        sub_00000001403569B0((Object_1403569B0*)(&tLocal7));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal5));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal3));
        sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    Object_142B63F90_15 tLocal19;
    ((Class_142B6ECA0*)(&tLocal18))->operator=(sub_0000000142B6C0C0(&tLocal19));
    ((SharedRef_1407E4300*)(&tLocal19))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal20 = &pArg1->n28;
    sub_0000000142B76440(pLocal20, &tLocal18);
    sub_0000000142B6EDC0(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n68, &tLocal2);
    ((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n78 = nLocal11;
    void* pLocal22;
    void* pLocal21 = sub_0000000142B66EA0(pArg1, &pLocal22, sub_0000000142B76010(&tLocal18), 0, nLocal11, 0);
    sub_0000000141430430(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n80, pLocal21);
    sub_0000000141430280(&pLocal22);
    sub_0000000142B65F40(pArg1, (Object_142B65F40*)(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n48));
    if (sub_0000000142B6F730(&tLocal3))
    {
        sub_0000000142B6EDC0(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->nB0, &tLocal3);
        ((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->nC0 = nLocal15;
        void* pLocal24;
        void* pLocal25;
        void* pLocal23 = sub_0000000142B66EA0(pArg1, &pLocal24, sub_0000000142B76010(&tLocal18), 6, nLocal15, &pLocal25);
        sub_0000000141430430(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->nC8, pLocal23);
        sub_0000000141430280(&pLocal24);
        void* pLocal26 = pLocal25;
        ((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->p90 = pLocal26;
        sub_0000000142B65F40(pArg1, (Object_142B65F40*)(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->p90));
    }
    if (sub_0000000142B6F730(&tLocal5))
    {
        sub_0000000142B6EDC0(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n140, &tLocal5);
        ((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n150 = 0;
        void* pLocal28;
        void* pLocal27 = sub_0000000142B66EA0(pArg1, &pLocal28, sub_0000000142B76010(&tLocal18), 1, 0, 0);
        sub_0000000141430430(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n158, pLocal27);
        sub_0000000141430280(&pLocal28);
        sub_0000000142B65F40(pArg1, (Object_142B65F40*)(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n120));
    }
    if (sub_0000000142B6F730(&tLocal7))
    {
        sub_0000000142B6EDC0(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->nF8, &tLocal7);
        ((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n108 = 0;
        void* pLocal30;
        void* pLocal29 = sub_0000000142B66EA0(pArg1, &pLocal30, sub_0000000142B76010(&tLocal18), 2, 0, 0);
        sub_0000000141430430(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->n110, pLocal29);
        sub_0000000141430280(&pLocal30);
        sub_0000000142B65F40(pArg1, (Object_142B65F40*)(&((Object_142B63F90_16*)((Class_142B6F7F0*)(&tLocal18))->operator->())->nD8));
    }
    sub_0000000142B657B0(pArg1, (Object_142B657B0_1*)sub_0000000142B6F980(&tLocal18));
    sub_0000000142B6DC60(pArg2, &tLocal18);
    ((SharedRef_1407E4300*)(&tLocal18))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_00000001416FDD60(&tLocal16);
    sub_00000001403569B0((Object_1403569B0*)(&tLocal7));
    sub_00000001403569B0((Object_1403569B0*)(&tLocal5));
    sub_00000001403569B0((Object_1403569B0*)(&tLocal3));
    sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
