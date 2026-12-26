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
struct Object_142B64B00;
struct Object_142B64B00_1;
struct Object_142B64B00_1;
struct Object_142B64B00_3;
struct Object_142B64B00_4;
struct Object_142B64B00_5;
struct Object_142B64B00_6;
struct Object_142B64B00_7;
struct Object_142B64B00_8;
struct Object_142B64B00
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_142B64B00_1
{
    void* _unk0x00[2];
};
struct Object_142B64B00_3
{
    void* _unk0x00[2];
};
struct Object_142B64B00_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_142B64B00_5
{
    void* _unk0x00[2];
};
struct Object_142B64B00_6
{
    void* _unk0x00[2];
};
struct Object_142B64B00_7
{
    void* _unk0x00[2];
};
struct Object_142B64B00_8
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern unsigned char g_0000000147948196;   // 0x0000000147948196
extern char g_000000014794A910[];   // 0x000000014794A910
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403569B0(Object_1403569B0*);   // 0x00000001403569B0
bool sub_0000000140A28AA0(D2AssertSite*, const char*, const void*);   // 0x0000000140A28AA0
// iblis: differs the variables are handed on by their address
void sub_0000000141430280(void*);   // 0x0000000141430280
void* sub_0000000141430430(void*, void*);   // 0x0000000141430430
bool sub_00000001415A9500(D2AssertSite*, const char*, const void*);   // 0x00000001415A9500
// iblis: differs the variables are handed on by their address
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* LoadShaderFile(Object_142B63C70_1*, void*, unsigned char, void*);   // 0x0000000142B63C70
void sub_0000000142B657B0(void*, Object_142B657B0_1*);   // 0x0000000142B657B0
void sub_0000000142B65F40(void*, Object_142B65F40*);   // 0x0000000142B65F40
void* FindShaderCompute(ShaderManager*, void*, void*, int);   // 0x0000000142B66D00
void* sub_0000000142B66EA0(void*, void*, void*, unsigned char, int, void*);   // 0x0000000142B66EA0
// iblis: differs it takes any number of arguments after these
int sub_0000000142B67200(void*, void*, Object_142B64B00_1);   // 0x0000000142B67200
// iblis: differs a struct is passed by value
bool sub_0000000142B69EF0(void*, void*);   // 0x0000000142B69EF0
bool sub_0000000142B6A000(void*, void*);   // 0x0000000142B6A000
void* sub_0000000142B6C0C0(void*);   // 0x0000000142B6C0C0
void* sub_0000000142B6DC60(void*, void*);   // 0x0000000142B6DC60
void* sub_0000000142B6DF20(void*, void*, unsigned char);   // 0x0000000142B6DF20
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void sub_0000000142B6EDC0(void*, void*);   // 0x0000000142B6EDC0
void* sub_0000000142B6F7F0(void*);   // 0x0000000142B6F7F0
void* sub_0000000142B6F810(void*);   // 0x0000000142B6F810
void* sub_0000000142B6F980(void*);   // 0x0000000142B6F980
void* sub_0000000142B6F9A0(void*);   // 0x0000000142B6F9A0
bool sub_0000000142B72140(void*);   // 0x0000000142B72140
void* sub_0000000142B72280(void*, void*, void*);   // 0x0000000142B72280
void* sub_0000000142B76010(void*);   // 0x0000000142B76010
void sub_0000000142B762F0(void*);   // 0x0000000142B762F0
void sub_0000000142B76440(void*, void*);   // 0x0000000142B76440
struct ShaderManager
{
    static void* LoadShaderCompute(Object_142B64B00_4*, void*, void*, void*);
};

// 0x0000000142B64B00
void* ShaderManager::LoadShaderCompute(Object_142B64B00_4* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142B64B00 tLocal1;
    LoadShaderFile((Object_142B63C70_1*)pArg1, &tLocal1, 7, pArg3);
    if (sub_0000000142B69EF0(&tLocal1, 0))
    {
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
        BC_ASSERT_WITH(false, "false", "\"The compute shader requested could not be loaded.\"", sub_0000000140A28AA0, "The compute shader requested could not be loaded.", &pArg3);
        sub_0000000142B72280(pArg1, pArg2, (void*)"default_c");
        sub_00000001403569B0((Object_1403569B0*)(&tLocal1));
        return pArg2;
    }
    else
    {
        if (!sub_0000000142B72140(sub_0000000142B6F810(&tLocal1)))
        {
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader.cpp"
            BC_ASSERT_WITH(false, "false", "\"The compute shader requested is not valid.\"", sub_00000001415A9500, "The compute shader requested is not valid.", &pArg3);
            sub_0000000142B72280(pArg1, pArg2, (void*)"default_c");
            sub_00000001403569B0((Object_1403569B0*)(&tLocal1));
            return pArg2;
        }
    }
    Object_142B64B00_1 tLocal2;
    tLocal2 = *(Object_142B64B00_1*)pArg4;
    tLocal1.p10 = sub_0000000142B6F9A0(&tLocal1);
    int nLocal3 = sub_0000000142B67200(pArg1, tLocal1.p10, tLocal2);
    Object_142B64B00_3 tLocal4;
    sub_0000000142B6DF20(&tLocal4, &pArg1->n00, g_0000000147948196);
    Object_142B64B00_5 tLocal5;
    ZoneScoped((Object_14033A3B0*)(&tLocal5), g_000000014794A910, 1);
    sub_0000000142B762F0(&tLocal4);
    sub_000000014033AAB0(&tLocal5);
    Object_142B64B00_6 tLocal6;
    FindShaderCompute((ShaderManager*)pArg1, &tLocal6, &tLocal1, nLocal3);
    if (sub_0000000142B6A000(&tLocal6, 0))
    {
        sub_0000000142B6DC60(pArg2, &tLocal6);
        ((SharedRef_1407E4300*)(&tLocal6))->SharedRef_1407E4300::~SharedRef_1407E4300();
        sub_00000001416FDD60(&tLocal4);
        sub_00000001403569B0((Object_1403569B0*)(&tLocal1));
        return pArg2;
    }
    Object_142B64B00_7 tLocal7;
    sub_0000000142B6ECA0(&tLocal6, sub_0000000142B6C0C0(&tLocal7));
    ((SharedRef_1407E4300*)(&tLocal7))->SharedRef_1407E4300::~SharedRef_1407E4300();
    void* pLocal8 = &pArg1->n28;
    sub_0000000142B76440(pLocal8, &tLocal6);
    sub_0000000142B6EDC0(&((Object_142B64B00_8*)sub_0000000142B6F7F0(&tLocal6))->n20, &tLocal1);
    ((Object_142B64B00_8*)sub_0000000142B6F7F0(&tLocal6))->n30 = nLocal3;
    void* pLocal10;
    void* pLocal9 = sub_0000000142B66EA0(pArg1, &pLocal10, sub_0000000142B76010(&tLocal6), 7, nLocal3, 0);
    sub_0000000141430430(&((Object_142B64B00_8*)sub_0000000142B6F7F0(&tLocal6))->n38, pLocal9);
    sub_0000000141430280(&pLocal10);
    sub_0000000142B65F40(pArg1, (Object_142B65F40*)sub_0000000142B6F7F0(&tLocal6));
    sub_0000000142B657B0(pArg1, (Object_142B657B0_1*)sub_0000000142B6F980(&tLocal6));
    sub_0000000142B6DC60(pArg2, &tLocal6);
    ((SharedRef_1407E4300*)(&tLocal6))->SharedRef_1407E4300::~SharedRef_1407E4300();
    sub_00000001416FDD60(&tLocal4);
    sub_00000001403569B0((Object_1403569B0*)(&tLocal1));
    return pArg2;
}
