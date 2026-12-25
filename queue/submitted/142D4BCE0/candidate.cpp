// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct DecalManager;
struct Object_14101ABE0;
struct Object_142D4BCE0;
struct Object_142D4BCE0_1;
struct Object_142D4BCE0_2;
struct Object_142D532D0_1;
struct Object_142D4BCE0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_142D4BCE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142D4BCE0
{
    void* _unk0x00[2];
};
struct DecalManager
{
    unsigned char n00;                      // 0x00
};
struct Object_14101ABE0
{
    void* _unk0x00[2];
};

extern unsigned char g_00000001479CAE2D;   // 0x00000001479CAE2D
extern char g_00000001479CC528[];   // 0x00000001479CC528
extern int g_0000000149A62280;   // 0x0000000149A62280
extern void* g_000000014AFCD920;   // 0x000000014AFCD920
extern void* g_000000014AFCD928;   // 0x000000014AFCD928
extern void* g_000000014AFCD930;   // 0x000000014AFCD930
extern Object_142D532D0_1* g_000000014AFCD938;   // 0x000000014AFCD938
extern void* g_000000014AFCD940;   // 0x000000014AFCD940
extern char g_000000014AFCD960[];   // 0x000000014AFCD960
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_000000014049AC60(void*);   // 0x000000014049AC60
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
bool sub_0000000142D4CD90(D2AssertSite*, const char*, void* const&);   // 0x0000000142D4CD90
void* sub_0000000142D4E880(void*, void*, void*);   // 0x0000000142D4E880
void* sub_0000000142D4E8F0(void*, void*, void*);   // 0x0000000142D4E8F0
void* sub_0000000142D4F110(void*, void*);   // 0x0000000142D4F110
void* sub_0000000142D4F170(void*, void*);   // 0x0000000142D4F170
void sub_0000000142D519B0(void*, int);   // 0x0000000142D519B0
void* sub_0000000142D52DE0(void*);   // 0x0000000142D52DE0
void* sub_0000000142D532D0(Object_142D532D0_1*);   // 0x0000000142D532D0
void* sub_0000000142D532F0(void*);   // 0x0000000142D532F0
void* sub_0000000142D53690(void*, void*);   // 0x0000000142D53690
void* sub_0000000142D53740(void*, void*);   // 0x0000000142D53740
void* sub_0000000142D537C0(void*, void*);   // 0x0000000142D537C0

// 0x0000000142D4BCE0
void Free(DecalManager* pArg1, void* pArg2)
{
    if (pArg2 == (void*)-1)
        return;
    Object_14101ABE0 tLocal1;
    sub_000000014101ABE0(&tLocal1, &pArg1->n00, g_00000001479CAE2D);
    Object_142D4BCE0 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_00000001479CC528, 1);
    sub_000000014049AC60(&tLocal1);
    sub_000000014033AAB0(&tLocal2);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000142D4F110(&pLocal3, &pArg2);
    void* pLocal5 = pLocal4;
    void* pLocal6 = sub_0000000142D532D0(g_000000014AFCD938);
    void* pLocal7 = sub_0000000142D52DE0(g_000000014AFCD938);
    void* pLocal8 = sub_0000000142D4E880(pLocal7, pLocal6, pLocal5);
    if (pLocal8 != sub_0000000142D532D0(g_000000014AFCD938))
        sub_0000000142D53690(g_000000014AFCD938, pLocal8);
    void* pLocal9;
    void* pLocal10 = *(void**)sub_0000000142D4F170(&pLocal9, &pArg2);
    void* pLocal11 = pLocal10;
    void* pLocal12 = sub_0000000142D532D0((Object_142D532D0_1*)g_000000014AFCD940);
    void* pLocal13 = sub_0000000142D52DE0(g_000000014AFCD940);
    void* pLocal14 = sub_0000000142D4E8F0(pLocal13, pLocal12, pLocal11);
    if (pLocal14 != sub_0000000142D532D0((Object_142D532D0_1*)g_000000014AFCD940))
        sub_0000000142D53690(g_000000014AFCD940, pLocal14);
    Object_142D4BCE0_1* pLocal15 = (Object_142D4BCE0_1*)sub_0000000142D537C0(g_000000014AFCD960, &pArg2);
    if ((void*)pLocal15 != (void*)sub_0000000142D532F0(g_000000014AFCD960))
    {
        Object_142D4BCE0_2* pLocal16 = (Object_142D4BCE0_2*)(&pLocal15->n08);
        sub_0000000142D519B0(g_000000014AFCD920, pLocal16->n08);
        if (pLocal16->n0C != g_0000000149A62280)
            sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n0C);
        sub_0000000142D519B0(g_000000014AFCD928, pLocal16->n10);
        sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n14);
        sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n18);
        sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n1C);
        sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n20);
        sub_0000000142D519B0(g_000000014AFCD930, pLocal16->n24);
        sub_0000000142D53740(g_000000014AFCD960, pLocal15);
    }
    else
    {
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\decal_manager.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Trying to free decal but it doesn't exist or has already been freed.\"", sub_0000000142D4CD90, "Trying to free decal but it doesn't exist or has already been freed.", pArg2);
    }
    sub_00000001403AAEF0(&tLocal1);
}
