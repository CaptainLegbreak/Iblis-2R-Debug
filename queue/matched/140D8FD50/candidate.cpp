// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_14090B9F0;
struct D2GameStrc;
struct D2RoomCoordsStrc;
struct D2CoordStrc;
struct ROOM;
struct Object_140D8FD50_1;
struct D2ObjectsTxt;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D8FD50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
};
struct D2ObjectsTxt
{
    char _unk0x00[0x90];
    int nSizeX;                         // 0x90
    int nSizeY;                         // 0x94
    char _unk0x98[0x8A];
    unsigned char n122;                 // 0x122
    unsigned char n123;                 // 0x123
};

extern char g_00000001499D7378[];   // 0x00000001499D7378
// iblis: differs the types here are placeholders, and the code is the same
extern char g_00000001499D7398[];   // 0x00000001499D7398
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D93E60(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93E60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// one object in the frame
struct Group_140D8FD50_9
{
    int nLocal9;
    int nLocal10;
};

// 0x0000000140D8FD50
void* sub_0000000140D8FD50(D2GameStrc* ptGame, void* hRoom, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, 7);
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    int nLocal3 = 0;
    void* pLocal4 = sub_0000000140D99D20((D2GameStrc*)ptGame, hRoom);
    Object_140D8FD50_1 tLocal5;
    tLocal5.n08 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
    if (tLocal5.n08 > (unsigned int)nArg5)
    {
        return 0;
    }
    sub_000000014090B9F0((Object_14090B9F0*)hRoom, &tLocal5.n10);
    int nLocal6 = (tLocal5.n18 * tLocal5.n1C >> 7) * nArg3 >> 8;
    int nLocal7 = nLocal6 << 1;
    void* pLocal1 = 0;
    while (nLocal6 > 0 && nLocal7 > 0)
    {
        int nLocal8;
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 3))
        {
            nLocal8 = 7;
        }
        else
        {
            nLocal8 = 11;
        }
        Group_140D8FD50_9 tGroup9;
        tGroup9.nLocal9 = tLocal5.n10 + sub_0000000140491100(pLocal4, tLocal5.n18);
        tGroup9.nLocal10 = tLocal5.n14 + sub_0000000140491100(pLocal4, tLocal5.n1C);
        tLocal5.n00 = tGroup9.nLocal9;
        tLocal5.n04 = tGroup9.nLocal10;
        if (sub_0000000140D93E60((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal5.n10), (D2CoordStrc*)(&tLocal5), pLocal2->nSizeX, pLocal2->nSizeY) == 1)
        {
#line 2224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT_TEXT(hRoom, "hRoom");
            pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, (D2GameStrc*)ptGame, hRoom, 1, 0, 0, 0);
            int nLocal11 = 1;
            ++nLocal3;
            if (nLocal3 >= 8)
            {
                return pLocal1;
            }
            int nLocal12 = 1;
            pLocal1 = 0;
            while (!sub_0000000140491100(pLocal4, nLocal11 >> 1) && nLocal12)
            {
                int nLocal13 = 0;
                nLocal12 = 0;
                tLocal5.n0C = 15;
                while (!nLocal12 && nLocal13 < tLocal5.n0C)
                {
                    int nLocal14 = (int)(long long)sub_0000000140490FC0(pLocal4, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0x8C4);
                    tGroup9.nLocal9 += ((int*)g_00000001499D7378)[nLocal14] * pLocal2->n122;
                    tGroup9.nLocal10 += ((int*)g_00000001499D7398)[nLocal14] * pLocal2->n123;
                    tLocal5.n00 = tGroup9.nLocal9;
                    tLocal5.n04 = tGroup9.nLocal10;
                    nLocal12 = sub_0000000140D93E60((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal5.n10), (D2CoordStrc*)(&tLocal5), pLocal2->nSizeX, pLocal2->nSizeY);
                    ++nLocal13;
                }
                if (nLocal12)
                {
                    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 4))
                    {
                        nLocal8 = 7;
                    }
                    else
                    {
                        nLocal8 = 11;
                    }
#line 2263 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, (D2GameStrc*)ptGame, hRoom, 1, 0, 0, 0);
                    ++nLocal3;
                    ++nLocal11;
                    if (nLocal3 >= 8)
                    {
                        return pLocal1;
                    }
                }
            }
            --nLocal6;
        }
        --nLocal7;
    }
    return pLocal1;
}
