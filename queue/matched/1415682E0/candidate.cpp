// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_141560470;
struct Object_14156B630;
struct Object_14157FE90;
struct sub_000000014033A950_Object;
struct Object_1415682E0;
struct Object_1415682E0_1;
struct Object_1415682E0_2;
struct Object_1415682E0_3;
struct Object_1415682E0_4;
struct Object_1415682E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    int n68;                            // 0x68
};
struct Object_1415682E0_1
{
    int n00;                            // 0x00
};
struct Object_1415682E0_2
{
    long long _unk0x00[5];
};
struct Object_1415682E0_3
{
    long long _unk0x00[1];
};
struct Object_1415682E0_4
{
    int n00;                            // 0x00
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000140678E30(void*);   // 0x0000000140678E30
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool sub_0000000140868030(void*);   // 0x0000000140868030
void* sub_0000000140868050(void*);   // 0x0000000140868050
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
bool sub_0000000140D85B10(D2AssertSite*, const char*);   // 0x0000000140D85B10
// iblis: differs the variables are handed on by their address
void* TryGetSoundEngine(Object_141560470*);   // 0x000000014155D3C0
void* sub_000000014156B630(void*, void*, Object_14156B630*);   // 0x000000014156B630
void* sub_000000014156B730(void*);   // 0x000000014156B730
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void sub_0000000141575A90(void*);   // 0x0000000141575A90
bool sub_000000014157E3D0(void*);   // 0x000000014157E3D0
void* sub_000000014157FE90(Object_14157FE90*);   // 0x000000014157FE90

// 0x00000001415682E0
int sub_00000001415682E0(void* pArg1)
{
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001406D0AB0(pArg1, 0), "hSample != nullptr", "\"Invalid sound sample!\"", sub_0000000140D85B10, "Invalid sound sample!"))
    {
        return 0;
    }
    Object_1415682E0* pLocal1 = (Object_1415682E0*)sub_000000014156B730(pArg1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pLocal1->n00);
    if (sub_0000000140868030(&pLocal1->n58))
    {
        int nLocal3 = ((Object_1415682E0_1*)sub_00000001408F4C80(&pLocal1->n58))->n00;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal3;
    }
    void* pLocal4;
    Lock_143E5C680(&pLocal4, &pLocal1->n08);
    if (sub_000000014156ED60(&pLocal1->n10, 0))
    {
        int nLocal5 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal5;
    }
    Object_1415682E0_2 tLocal6;
    TryGetSoundEngine((Object_141560470*)(&tLocal6));
    if (!sub_000000014157E3D0(&tLocal6))
    {
        int nLocal7 = pLocal1->n68;
        sub_0000000141575A90(&tLocal6);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal7;
    }
    Object_1415682E0_3 tLocal8;
    sub_000000014156B630(&tLocal8, sub_000000014157FE90((Object_14157FE90*)(&tLocal6)), (Object_14156B630*)pLocal1);
    if (sub_00000001408F4C40(&tLocal8))
    {
        pLocal1->n68 = ((Object_1415682E0_4*)sub_0000000140868050(&tLocal8))->n00;
        int nLocal9 = ((Object_1415682E0_1*)sub_00000001408F4C80(&tLocal8))->n00;
        sub_0000000140678E30(&tLocal8);
        sub_0000000141575A90(&tLocal6);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return nLocal9;
    }
    int nLocal10 = 0;
    sub_0000000140678E30(&tLocal8);
    sub_0000000141575A90(&tLocal6);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return nLocal10;
}
