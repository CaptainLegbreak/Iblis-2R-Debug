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
struct Object_140D902B0_1;
struct D2ObjectsTxt;
struct Object_140D902B0_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D902B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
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
struct Object_140D902B0_3
{
    int n00;                            // 0x00
};

extern char g_00000001499D7378[];   // 0x00000001499D7378
// iblis: differs the types here are placeholders, and the code is the same
extern char g_00000001499D7398[];   // 0x00000001499D7398
// iblis: differs the types here are placeholders, and the code is the same
extern char g_00000001499D7648[];   // 0x00000001499D7648
// iblis: differs the types here are placeholders, and the code is the same
extern int g_00000001499D771C;   // 0x00000001499D771C
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D93E60(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93E60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// one object in the frame
struct Group_140D902B0_9
{
    int nLocal9;
    int nLocal10;
};

// 0x0000000140D902B0
void* sub_0000000140D902B0(D2GameStrc* pArg1, void* hRoom, unsigned char nArg3, unsigned int nArg4, unsigned short nArg5)
{
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, nArg4);
#line 2291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg3 <= 128, "bDensity <= 128");
    void* pLocal3 = sub_0000000140D99D20((D2GameStrc*)pArg1, hRoom);
    Object_140D902B0_1 tLocal4;
    tLocal4.n08 = sub_0000000140491090((D2SeedStrc*)pLocal3, 100);
    if (tLocal4.n08 > (unsigned int)nArg5)
    {
        return 0;
    }
    int nLocal5 = 0;
    sub_000000014090B9F0((Object_14090B9F0*)hRoom, &tLocal4.n18);
    int nLocal6 = (tLocal4.n20 * tLocal4.n24 >> 7) * nArg3 >> 8;
    int nLocal7 = nLocal6 << 1;
    void* pLocal1 = 0;
    while (nLocal6 > 0 && nLocal7 > 0)
    {
        int nLocal8 = nArg4;
        if (nLocal8 != 46)
        {
            nLocal8 = ((int*)g_00000001499D7648)[(unsigned int)sub_0000000140491100(pLocal3, g_00000001499D771C)];
        }
        Group_140D902B0_9 tGroup9;
        tGroup9.nLocal9 = tLocal4.n18 + sub_0000000140491100(pLocal3, tLocal4.n20);
        tGroup9.nLocal10 = tLocal4.n1C + sub_0000000140491100(pLocal3, tLocal4.n24);
        tLocal4.n00 = tGroup9.nLocal9;
        tLocal4.n04 = tGroup9.nLocal10;
        if (sub_0000000140D93E60((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), pLocal2->nSizeX, pLocal2->nSizeY) == 1)
        {
            if (nLocal8 != 46)
            {
                nLocal8 = ((int*)g_00000001499D7648)[(unsigned int)sub_0000000140491100(pLocal3, g_00000001499D771C)];
            }
#line 2338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT_TEXT(hRoom, "hRoom");
            pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, (D2GameStrc*)pArg1, hRoom, 1, 0, 0, 0);
            int nLocal11 = 1;
            int nLocal12 = 1;
            pLocal1 = 0;
            while (!sub_0000000140491100(pLocal3, nLocal11 >> 1) && nLocal12)
            {
                int nLocal13 = 0;
                nLocal12 = 0;
                tLocal4.n0C = nLocal6 << 2;
                tLocal4.n10 = 4;
                tLocal4.n14 = ((Object_140D902B0_3*)sub_00000001404AA3B0(&tLocal4.n10, &tLocal4.n0C))->n00;
                while (!nLocal12 && nLocal13 < tLocal4.n14)
                {
                    int nLocal14 = (int)(long long)sub_0000000140490FC0(pLocal3, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0x932);
                    tGroup9.nLocal9 += ((int*)g_00000001499D7378)[nLocal14] * pLocal2->n122;
                    tGroup9.nLocal10 += ((int*)g_00000001499D7398)[nLocal14] * pLocal2->n123;
                    tLocal4.n00 = tGroup9.nLocal9;
                    tLocal4.n04 = tGroup9.nLocal10;
                    nLocal12 = sub_0000000140D93E60((ROOM*)hRoom, (D2RoomCoordsStrc*)(&tLocal4.n18), (D2CoordStrc*)(&tLocal4), pLocal2->nSizeX, pLocal2->nSizeY);
                    ++nLocal13;
                }
                if (nLocal12)
                {
#line 2369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    pLocal1 = sub_0000000140C98E50(2, nLocal8, tGroup9.nLocal9, tGroup9.nLocal10, (D2GameStrc*)pArg1, hRoom, 1, 0, 0, 0);
                    if (pLocal1)
                    {
                        ++nLocal5;
                        if (nLocal5 >= 8)
                        {
                            return pLocal1;
                        }
                    }
                    ++nLocal11;
                }
            }
            --nLocal6;
        }
        --nLocal7;
    }
    return pLocal1;
}
