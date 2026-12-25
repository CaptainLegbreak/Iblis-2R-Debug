// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SeedStrc;
struct Object_14090B9F0;
struct Object_14090DF90;
struct UNIT;
struct Object_140D8FB00;
struct Object_140D8FB00_1;
struct Object_140D8FB00_2;
struct Object_140D8FB00
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D8FB00_1
{
    char _unk0x00[0x85];
    unsigned char a85[11];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_140D8FB00_2
{
    long long _unk0x00[4];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140D94200(D2GameStrc*, int, int, int, Object_14090DF90*, int, bool(*)(void*,int,int,int));   // 0x0000000140D94200
// iblis: differs the caller takes 8 bytes
bool sub_0000000140D99D80(void*, int);   // 0x0000000140D99D80
bool OBJRGN_CanSpawnWell(void*, int, int, int);   // 0x0000000140D99E40
void OBJRGN_SetWellCoordinates(void*, int, int, int);   // 0x0000000140D99EE0

// 0x0000000140D8FB00
void* sub_0000000140D8FB00(Object_140D8FB00* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2029 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal2 = sub_000000014090C740(pArg2);
    if (sub_0000000140D99D80(ptGame, nLocal2))
    {
        return 0;
    }
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    Object_140D8FB00_1* pLocal3 = (Object_140D8FB00_1*)sub_0000000140A82780(ptGame->n106, nArg4);
    int nLocal4 = pLocal3->n90;
    int nLocal5 = pLocal3->n94;
    Object_140D8FB00_2 tLocal6;
    sub_000000014090B9F0((Object_14090B9F0*)pArg2, &tLocal6);
    unsigned int nLocal7 = sub_0000000140491090((D2SeedStrc*)sub_000000014090DF90((Object_14090DF90*)pArg2), 100);
    if (nLocal7 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal8 = 1;
    void* pLocal1 = 0;
    while (nLocal8 > 0)
    {
        pLocal1 = sub_0000000140D94200((D2GameStrc*)ptGame, nArg4, nLocal4 * 2 + 1, nLocal5 * 2 + 1, (Object_14090DF90*)pArg2, nLocal2, (bool(*)(void*,int,int,int))OBJRGN_CanSpawnWell);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal3->a85[UnitGetMode((UNIT const*)pLocal1)]);
            int nLocal9 = UnitGetGameY((UNIT*)pLocal1);
            int nLocal10 = UnitGetGameX((UNIT*)pLocal1);
            OBJRGN_SetWellCoordinates(ptGame, nLocal2, nLocal10, nLocal9);
        }
        --nLocal8;
    }
    return pLocal1;
}
