// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090B9F0;
struct D2GameStrc;
struct D2RoomCoordsStrc;
struct D2CoordStrc;
struct ROOM;
struct UNIT;
struct Object_140D913E0;
struct Object_140D913E0_2;
struct Object_140D913E0_3;
struct Object_140D913E0_4;
struct Object_140D913E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_140D913E0_2* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D913E0_2
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_140D913E0_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140D913E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_00000001499D77C0[];   // 0x00000001499D77C0
extern int g_00000001499D7800;   // 0x00000001499D7800
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D93CE0(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93CE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D948B0(D2GameStrc*, UNIT*);   // 0x0000000140D948B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D913E0
void* sub_0000000140D913E0(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 1751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    void* pLocal2 = sub_0000000140D99D20((D2GameStrc*)ptGame, hRoom);
    unsigned int nLocal3 = sub_0000000140491090(pLocal2, 100);
    if (nLocal3 > (unsigned int)nArg5)
    {
        return 0;
    }
    nLocal3 = sub_0000000140491100(pLocal2, g_00000001499D7800);
    Object_140D913E0 tLocal4;
    tLocal4.p10 = (Object_140D913E0_2*)sub_0000000140A82780(ptGame->gameVersion, nArg4);
    int nLocal5 = tLocal4.p10->n90;
    int nLocal6 = tLocal4.p10->n94;
    sub_000000014090B9F0((Object_14090B9F0*)hRoom, &tLocal4.n18);
    int nLocal7 = 8;
    void* pLocal1 = 0;
    while (nLocal7 > 0)
    {
        tLocal4.n00 = tLocal4.n18 + sub_0000000140491100(pLocal2, tLocal4.n20 - nLocal5 - 1);
        tLocal4.n04 = tLocal4.n1C + sub_0000000140491100(pLocal2, tLocal4.n24 - nLocal6 - 1);
        if (sub_0000000140D93CE0((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), 5, 5) == 1)
        {
            int nLocal8 = 0;
            for (; nLocal8 < ((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].n08; ++nLocal8)
            {
                tLocal4.n08 = tLocal4.n00 + ((Object_140D913E0_4*)((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].p00)[nLocal8].n00;
                tLocal4.n0C = tLocal4.n04 + ((Object_140D913E0_4*)((Object_140D913E0_3*)g_00000001499D77C0)[nLocal3].p00)[nLocal8].n04;
                if (sub_0000000140D93CE0((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4.n08), nLocal5, nLocal6) == 1)
                {
                    unsigned int nLocal9 = sub_0000000140491090(pLocal2, 2) + 57;
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(nLocal9 <= 58, "UnitIDType <= OBJECTCLASS_ROGUESTAKEDCORPSE2");
#line 1801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal9, tLocal4.n08, tLocal4.n0C, (D2GameStrc*)ptGame, hRoom, 1, 0, 0, 0);
                    if (pLocal1)
                    {
                        sub_0000000140D948B0((D2GameStrc*)ptGame, (UNIT*)pLocal1);
                    }
                }
            }
            return pLocal1;
        }
        --nLocal7;
    }
    return pLocal1;
}
