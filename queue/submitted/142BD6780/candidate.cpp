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
struct Object_14033A3B0;
struct Object_1411ABCC0;
struct PopcornAssetCacheTraits;
struct Object_142BD6780;
struct Object_142BD6780_1;
struct Object_142BD6780_2;
struct Object_142BD6780_3;
struct Object_142BD6780
{
    unsigned char n00;                  // 0x00
};
struct Object_142BD6780_1
{
    void* _unk0x00[2];
};
struct Object_142BD6780_2
{
    void* _unk0x00[2];
};
struct Object_142BD6780_3
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001479C0428[];   // 0x00000001479C0428
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void sub_0000000141066900(void*);   // 0x0000000141066900
bool sub_00000001410C7380(D2AssertSite*, const char*, const void*);   // 0x00000001410C7380
// iblis: differs the variables are handed on by their address
void* sub_0000000141170F30(void*);   // 0x0000000141170F30
bool sub_000000014119DB90(void*, void*);   // 0x000000014119DB90
void* sub_00000001411ABCC0(Object_1411ABCC0*, void*, void*);   // 0x00000001411ABCC0
void* sub_000000014124BA10(void*);   // 0x000000014124BA10
void* sub_000000014124D4E0(void*);   // 0x000000014124D4E0
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
void* sub_00000001412AECF0(void*, void*);   // 0x00000001412AECF0
void sub_00000001412C7930(void*);   // 0x00000001412C7930
void* sub_00000001413EAC60(void*);   // 0x00000001413EAC60
void* Object_141549BC0(void*, void*);   // 0x0000000141549BC0
bool sub_000000014301FB20(void*);   // 0x000000014301FB20
bool BlockingLoad(PopcornAssetCacheTraits*, void*);   // 0x000000014301FC70
void sub_000000014301FD50(void*, void*);   // 0x000000014301FD50
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000142BD6780
void* sub_0000000142BD6780(Object_142BD6780* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = c_str(&pArg1->n00);
    void* pLocal2 = pArg3;
    unsigned char nLocal3;
    sub_0000000140947140(&nLocal3, pLocal2, pLocal1);
    Object_142BD6780_1 tLocal4;
    sub_00000001411ABCC0((Object_1411ABCC0*)pArg1, &tLocal4, pArg3);
    void* pLocal5 = sub_000000014124D4E0(sub_0000000141170F30(&tLocal4));
    Object_142BD6780_3* pLocal6 = (Object_142BD6780_3*)sub_000000014124BA10(sub_0000000141170F30(&tLocal4));
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\AssetCache.h"
    if (!BC_VERIFY_VALUE_WITH(sub_000000014119DB90(pLocal5, 0), "result != nullptr", "\"Failed to find or load asset!\"", sub_00000001410C7380, "Failed to find or load asset!", &pArg3))
    {
        sub_00000001412AECF0(pArg2, 0);
        sub_00000001412C7930(&tLocal4);
        sub_0000000140948F80(&nLocal3);
        sub_0000000141066900(pArg5);
        return pArg2;
    }
    if (sub_000000014301FB20(sub_00000001413EAC60(pLocal5)))
    {
        bool nLocal7 = !nArg4;
        if (nLocal7)
        {
            void* pLocal9;
            void* pLocal8 = &pLocal9;
            void* pLocal10 = Object_141549BC0(pLocal8, pArg5);
            void* pLocal12;
            void* pLocal11 = &pLocal12;
            void* pLocal13 = sub_00000001412AECA0(pLocal11, pLocal5);
            unsigned char nLocal14 = (unsigned char)BlockingLoad((PopcornAssetCacheTraits*)pLocal13, pLocal10);
            if (!nLocal14)
            {
                Object_142BD6780_2 tLocal15;
                ZoneScoped((Object_14033A3B0*)(&tLocal15), g_00000001479C0428, 1);
                while (sub_000000014301FB20(sub_00000001413EAC60(pLocal5)))
                {
                    sub_000000014378FC10();
                }
                sub_000000014033AAB0(&tLocal15);
            }
        }
        else
        {
            if (!pLocal6->n00)
            {
                void* pLocal17;
                void* pLocal16 = &pLocal17;
                void* pLocal18 = Object_141549BC0(pLocal16, pArg5);
                void* pLocal20;
                void* pLocal19 = &pLocal20;
                void* pLocal21 = sub_00000001412AECA0(pLocal19, pLocal5);
                sub_000000014301FD50(pLocal21, pLocal18);
            }
        }
    }
    sub_00000001412AECA0(pArg2, pLocal5);
    sub_00000001412C7930(&tLocal4);
    sub_0000000140948F80(&nLocal3);
    sub_0000000141066900(pArg5);
    return pArg2;
}
