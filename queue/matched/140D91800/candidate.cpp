// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090DF90;
struct Object_140D99D20;
struct ROOM;
struct UNIT;
struct Object_140D91800;
struct Object_140D91800_1;
struct Object_140D91800_2;
struct Object_140D91800
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D91800_1
{
    char _unk0x00[0x85];
    unsigned char a85[11];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_140D91800_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void* sub_0000000140D93F90(Object_140D99D20*, int, int, int, ROOM*);   // 0x0000000140D93F90
// iblis: differs the caller takes 8 bytes

// 0x0000000140D91800
void* sub_0000000140D91800(Object_140D91800* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    Object_140D91800_1* pLocal2 = (Object_140D91800_1*)sub_0000000140A82780(ptGame->n106, nArg4);
    int nLocal3 = pLocal2->n90;
    int nLocal4 = pLocal2->n94;
    Object_140D91800_2 tLocal5;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal5);
    unsigned int nLocal6 = sub_0000000140491090(sub_000000014090DF90((Object_14090DF90*)pArg2), 100);
    if (nLocal6 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal7 = (tLocal5.n08 * tLocal5.n0C >> 7) * nArg3 >> 8;
    while (nLocal7 > 0)
    {
        void* pLocal1 = sub_0000000140D93F90((Object_140D99D20*)ptGame, nArg4, nLocal3, nLocal4, (ROOM*)pArg2);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal2->a85[UnitGetMode((UNIT const*)pLocal1)]);
            return pLocal1;
        }
        --nLocal7;
    }
    return 0;
}
