// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2RoomCoordsStrc;
struct D2CoordStrc;
struct ROOM;
struct D2ObjectsTxt;
struct Object_140D94E60_3;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2RoomCoordsStrc
{
    int nX;                             // 0x00
    int nY;                             // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct D2ObjectsTxt
{
    char _unk0x00[0x90];
    int nSizeX;                         // 0x90
    int nSizeY;                         // 0x94
};
struct Object_140D94E60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern int g_00000001499D7804;   // 0x00000001499D7804
extern char g_00000001499D7880[];   // 0x00000001499D7880
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D93CE0(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93CE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D94E60
void OBJECTS_SpawnArmorStandOrWeaponRack(D2GameStrc* pArg1, void* hRoom, D2RoomCoordsStrc* pArg3, int nArg4)
{
    if (nArg4 < g_00000001499D7804)
    {
        void* pLocal1 = sub_0000000140D99D20((D2GameStrc*)pArg1, hRoom);
        int nLocal2 = (int)(long long)sub_0000000140490FC0(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0xA14);
        D2ObjectsTxt* pLocal3 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2]);
        unsigned int nLocal4 = pArg3->nX + pArg3->nWidth - pLocal3->nSizeX;
        unsigned int nLocal5 = pArg3->nY + pArg3->nHeight - pLocal3->nSizeY;
        Object_140D94E60_3 tLocal8;
        if (!nLocal2)
        {
            int nLocal6 = pArg3->nY + 1;
            unsigned int nLocal7 = pArg3->nX + pLocal3->nSizeX;
            for (; nLocal7 < nLocal4; nLocal7 += pLocal3->nSizeX * 2)
            {
                tLocal8.n00 = nLocal7;
                tLocal8.n04 = nLocal6;
                if (sub_0000000140D93CE0((ROOM*)hRoom, (D2RoomCoordsStrc*)pArg3, (D2CoordStrc*)(&tLocal8), pLocal3->nSizeX, pLocal3->nSizeY) == 1)
                {
#line 2601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, (D2GameStrc*)pArg1, hRoom, 1, 0, 0, 0);
                }
            }
        }
        else
        {
            int nLocal9 = pArg3->nX + 1;
            unsigned int nLocal10 = pArg3->nY + pLocal3->nSizeY;
            for (; nLocal10 < nLocal5; nLocal10 += pLocal3->nSizeY * 2)
            {
                tLocal8.n00 = nLocal9;
                tLocal8.n04 = nLocal10;
                if (sub_0000000140D93CE0((ROOM*)hRoom, (D2RoomCoordsStrc*)pArg3, (D2CoordStrc*)(&tLocal8), pLocal3->nSizeX, pLocal3->nSizeY) == 1)
                {
#line 2621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT_TEXT(hRoom, "hRoom");
                    sub_0000000140C98E50(2, ((int*)((void**)g_00000001499D7880 + nArg4))[nLocal2], tLocal8.n00, tLocal8.n04, (D2GameStrc*)pArg1, hRoom, 1, 0, 0, 0);
                }
            }
        }
        return;
    }
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(nArg4 >= g_00000001499D7804, "MirrorOffset >= sgNumMirrorObjectSets");
}
