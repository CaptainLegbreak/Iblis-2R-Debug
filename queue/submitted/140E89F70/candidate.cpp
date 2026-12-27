// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140914E60;
struct Object_140E89F70;
struct Object_140E89F70_1;
struct Object_140E89F70_2;
struct Object_140E89F70_3;
struct Object_140E89F70_4;
struct Object_140E89F70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140E89F70_1
{
    void* _unk0x00[2];
};
struct Object_140E89F70_2
{
    Object_140E89F70_4* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89F70_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140E89F70_4
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

extern int sgnShrineChartSize;   // 0x00000001499E4624
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
void* OBJMODE_ApplyShrineCurse(void*, void*, int, int, int, int, void*);   // 0x0000000140E88510
int sub_0000000140E8A3F0(unsigned char, void*, int, int, void*);   // 0x0000000140E8A3F0

extern Object_140E89F70_1 g_0000000145D71E60[];   // 0x0000000145D71E60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E89F70
int D2GAME_SHRINES_CombatBoost(unsigned char nArg1, Object_140E89F70_2* pArg2, Object_140E89F70* pArg3)
{
#line 2307 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(pArg3->n00 < sgnShrineChartSize, "ptShrineData->bCode < sgnShrineChartSize");
    Object_140E89F70_3* pLocal1 = (Object_140E89F70_3*)(g_0000000145D71E60 + (pArg3->n00));
    int nLocal2 = sub_0000000140E8A3F0(nArg1, pArg3, 19, pArg3->n04, pArg2->p10);
    void* pLocal3 = OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, pArg3->n0C, pArg3->n08, 25, pLocal1->n0C, 0);
    return sub_0000000140914E60(pArg2->p00->n106, (Object_140914E60*)pLocal3, 19, nLocal2, 0);
}
