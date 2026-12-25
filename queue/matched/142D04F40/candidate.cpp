// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct sub_000000014033A950_Object;
struct Object_142D04F40;
struct Object_142D04F40_1;
struct Object_142D04F40_2;
struct Object_142D04F40
{
    void* _unk0x00[2];
};
struct Object_142D04F40_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                  // 0xC0
};
struct Object_142D04F40_2
{
    char _unk0x00[0x708];
    unsigned char n708;                 // 0x708
    char _unk0x709[0x7];
    unsigned char n710;                 // 0x710
    char _unk0x711[0x7];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x7];
    unsigned char n720;                 // 0x720
};

extern char g_00000001479CA250[];   // 0x00000001479CA250
extern char g_000000014AFCBF98[];   // 0x000000014AFCBF98
extern char g_000000014AFCBFE0[];   // 0x000000014AFCBFE0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001410BE470(void**, void*);   // 0x00000001410BE470
bool sub_0000000142B241F0(void*, void*);   // 0x0000000142B241F0
bool sub_0000000142B45330(void*);   // 0x0000000142B45330
bool sub_0000000142D3AA70(void*, unsigned char);   // 0x0000000142D3AA70
bool sub_0000000142D3BDA0(void*, void*);   // 0x0000000142D3BDA0
bool sub_0000000142D3C470(void*);   // 0x0000000142D3C470
void* sub_0000000142D3C5E0(void*);   // 0x0000000142D3C5E0
void* sub_0000000142D3C750(void*);   // 0x0000000142D3C750
void* sub_0000000142D45B90(void*, void*);   // 0x0000000142D45B90
void* sub_0000000142D46500(void*, void*);   // 0x0000000142D46500
void sub_0000000142D56CD0(void*);   // 0x0000000142D56CD0
bool sub_0000000143141F00();   // 0x0000000143141F00

namespace BiomeSystem {
// 0x0000000142D04F40
void Tick_142D04F40()
{
    Object_142D04F40 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479CA250, 1);
    unsigned char nLocal2 = 0;
    void* pLocal3;
    Lock_143E5C680(&pLocal3, g_000000014AFCBFE0);
    void* pLocal4 = g_000000014AFCBF98;
    void* pLocal5;
    sub_0000000142D45B90(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000142D46500(pLocal4, &pLocal6);
    for (; sub_0000000142D3BDA0(&pLocal5, &pLocal6); sub_0000000142D3C750(&pLocal5))
    {
        Object_142D04F40_1* pLocal7 = (Object_142D04F40_1*)sub_0000000142D3C5E0(&pLocal5);
        if ((E8)(unsigned char)sub_0000000142D3C470(&pLocal7->nB8) == (E8)1)
        {
            if (sub_0000000142B241F0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n708, 0) || sub_0000000142B241F0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n710, 0) || sub_0000000142B241F0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n718, 0) || sub_0000000142B241F0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n720, 0))
            {
#line 1287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "A biome texture in BiomeSystem::Tick() was null!");
                continue;
            }
            if (sub_0000000142B45330(sub_000000014106B4B0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n708)))
            {
                continue;
            }
            if (sub_0000000142B45330(sub_000000014106B4B0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n710)))
            {
                continue;
            }
            if (sub_0000000142B45330(sub_000000014106B4B0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n718)))
            {
                continue;
            }
            if (sub_0000000142B45330(sub_000000014106B4B0(&((Object_142D04F40_2*)sub_00000001403888E0(&pLocal7->nC0))->n720)))
            {
                continue;
            }
            sub_0000000142D3AA70(&pLocal7->nB8, 2);
            nLocal2 = 1;
            void* pLocal9;
            void* pLocal8 = &pLocal9;
            sub_0000000142D56CD0(sub_00000001410BE470((void**)pLocal8, &pLocal7->nC0));
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    if (nLocal2)
    {
        sub_0000000143141F00();
    }
    sub_000000014033AAB0(&tLocal1);
}
}
