// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2CoordStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140BB2640;
struct Object_140BB2640_1;
struct Object_140BB2640_2;
struct Object_140BB2640_3;
struct ROOM;
struct Object_140BB2640_3
{
    short n00;                              // 0x00
    char _unk0x02[0x26];
    int n28;                                // 0x28
};
struct Object_140BB2640_2
{
    UNIT* p00;                          // 0x00
    char _unk0x08[0x8];
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0xC];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    char _unk0x60[0x60];
    int nC0;                                // 0xC0
    char _unk0xC4[0xC];
};
struct Object_140BB2640_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x120];
    Object_140BB2640_3* ap130[1];           // 0x130
};
struct Object_140BB2640
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    short wVersion;                     // 0x128
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001408B8550(unsigned char, int);   // 0x00000001408B8550
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BB8380(void*);   // 0x0000000140BB8380
int sub_0000000140BB99A0(void*, void*, void*);   // 0x0000000140BB99A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BB9C60(void*, void*, int);   // 0x0000000140BB9C60
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the types here are placeholders, and the code is the same
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void ItemInitGUID(void*, unsigned char);   // 0x0000000140C09D00
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB2640
int sub_0000000140BB2640(D2GameStrc* pArg1, UNIT* pArg2, Object_140BB2640* pArg3)
{
    int nLocal1 = !strcmp((const char*)pArg3, "destroy") ? 1 : 0;
    int nLocal2 = 0x7FFFFFFE;
    if (pArg3->c00 == 33)
        nLocal2 = sub_0000000143A6B4B0((char const*)(&pArg3->n01));
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nLocal2 != 0x7FFFFFFE || !sub_0000000140BB99A0(pArg3, &nLocal3, &nLocal4))
    {
        nLocal3 = 0;
        nLocal4 = 0x7FFFFFFF;
    }
    int nLocal5 = 0;
    if (nLocal2 != 0x7FFFFFFE)
        nLocal5 = nLocal2;
    for (int nLocal6 = 0; nLocal6 < nLocal4 && nLocal5 < nLocal2 + 1; ++nLocal5)
    {
        Object_140BB2640_1* pLocal7 = (Object_140BB2640_1*)sub_00000001408B8550(pArg1->gameVersion, nLocal5);
        for (int nLocal8 = 0; nLocal8 < pLocal7->n0C; ++nLocal8, ++nLocal6)
        {
            if (nLocal6 < nLocal3)
                continue;
            if (nLocal6 >= nLocal4)
                return 1;
            void* pLocal9;
            UNITS_GetCoords(pArg2, (Object_1409F7650_1*)(&pLocal9));
            D2CoordStrc tLocal10;
            UNIT* pLocal11 = sub_0000000140C05420(pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal9), &tLocal10, 1);
            if (!pLocal11)
                break;
            Object_140BB2640_2 tLocal12;
            memset(&tLocal12, 0, 200);
            tLocal12.p00 = pArg2;
            tLocal12.p10 = pArg1;
            tLocal12.n3A = pArg1->wVersion;
            tLocal12.n20 = sub_000000014095E120(pArg1->gameVersion, pLocal7->ap130[nLocal8]->n28);
            tLocal12.n24 = 3;
            tLocal12.n28 = tLocal10.nX;
            tLocal12.n2C = tLocal10.nY;
            tLocal12.p30 = pLocal11;
            tLocal12.n58 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
            tLocal12.n5C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 0x7FFFFFFF);
            tLocal12.n38 = 1;
            tLocal12.n40 = 5;
            tLocal12.n18 = g_00000001499C1FD4;
            tLocal12.n50 = pLocal7->ap130[nLocal8]->n00 + 1;
            tLocal12.n3C = 1;
            if (nLocal5 == 29)
                tLocal12.nC0 = 1;
            UNIT* pLocal13 = (UNIT*)GAME_CreateItemEx(pArg1, &tLocal12, 0);
            int nLocal14 = pLocal13 ? sub_0000000140A40920(pLocal13) : -1;
            bool bLocal15 = nLocal14 == nLocal6 || nLocal14 == pLocal7->ap130[nLocal8]->n00;
            if (!bLocal15)
            {
                UNITS_FreeCollisionPath(pLocal13);
                UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pLocal13);
                ITEMS_RemoveFromAllPlayers(pArg1, pLocal13);
                continue;
            }
            if (pLocal13)
            {
                sub_0000000140BB8380(pLocal13);
                ItemInitGUID(pLocal13, 0);
                if (!g_00000001499C1FD0)
                    UNITS_SetFlag(pLocal13, 0x8000, 1);
            }
            if (nLocal1 != 0)
                sub_0000000140BB9C60(pArg1, pLocal11, 0);
        }
    }
    return 1;
}
