// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2GameStrc;
struct D2RoomCoordsStrc;
struct D2CoordStrc;
struct ROOM;
struct D2ObjectsTxt;
struct D2RoomCoordsStrc
{
    unsigned int nX;                    // 0x00
    unsigned int nY;                    // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ObjectsTxt
{
    char _unk0x00[0x90];
    int nSizeX;                         // 0x90
    int nSizeY;                         // 0x94
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D93E60(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93E60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// one object in the frame
struct Group_140D94A60_8
{
    int nLocal8;
    int nLocal9;
};

// 0x0000000140D94A60
int OBJECTS_SpawnBarrel(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3)
{
    unsigned int nLocal1 = pArg3->nX + pArg3->nWidth + 1;
    unsigned int nLocal2 = pArg3->nY + pArg3->nHeight + 1;
    int nLocal3 = 0;
    D2ObjectsTxt* pLocal4 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, 7);
    void* pLocal5 = sub_0000000140D99D20((D2GameStrc*)pArg1, hRoom);
    unsigned int nLocal6 = pArg3->nX;
    for (; nLocal6 < nLocal1; nLocal6 += 2)
    {
        unsigned int nLocal7 = pArg3->nY;
        for (; nLocal7 < nLocal2; nLocal7 += 2)
        {
            Group_140D94A60_8 tGroup8;
            tGroup8.nLocal8 = nLocal6;
            tGroup8.nLocal9 = nLocal7;
            int nLocal10;
            if (sub_0000000140491090((D2SeedStrc*)pLocal5, 4))
            {
                nLocal10 = 7;
            }
            else
            {
                nLocal10 = 11;
            }
            if (sub_0000000140D93E60((ROOM*)hRoom, (D2RoomCoordsStrc*)pArg3, (D2CoordStrc*)(&tGroup8.nLocal8), pLocal4->nSizeX, pLocal4->nSizeY) == 1)
            {
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT(hRoom, "hRoom");
                sub_0000000140C98E50(2, nLocal10, tGroup8.nLocal8, tGroup8.nLocal9, (D2GameStrc*)pArg1, hRoom, 1, 0, 0, 0);
                ++nLocal3;
                if (nLocal3 >= 32)
                {
                    return 1;
                }
            }
        }
    }
    return 1;
}
