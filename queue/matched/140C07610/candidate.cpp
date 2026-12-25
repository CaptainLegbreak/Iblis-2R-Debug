// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemsTxt;
struct Object_14090DF90;
struct Object_140C07610;
struct ROOM;
struct UNIT;
struct Object_140C07610
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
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
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x21];
    short n128;                             // 0x128
};
struct D2ItemsTxt
{
    char _unk0x00[0xE4];
    int nE4;                                // 0xE4
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140C08D80(void*, void*, int, int, int);   // 0x0000000140C08D80
int ITEMS_SelectRandomDropItemId(void*, void*, int, int, int, int);   // 0x0000000140C0CCF0
int sub_0000000140D8A3C0(void*, int, unsigned char, int);   // 0x0000000140D8A3C0

// 0x0000000140C07610
void* sub_0000000140C07610(D2GameStrc* pArg1, ROOM* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(pArg2);
    int nLocal2 = sub_0000000140D8A3C0(pArg1, nLocal1, pArg1->nDifficulty, Byte(pArg1->nDataSet) != Byte(1) ? 1 : 0);
    if (nLocal2 > 1)
        --nLocal2;
    if (nLocal2 >= 65)
        nLocal2 = 64;
    void* pLocal3 = sub_000000014090DF90((Object_14090DF90*)pArg2);
    int nLocal4 = ITEMS_SelectRandomDropItemId(pArg1, pLocal3, nLocal2, -1, 0, 0);
    if (nArg5 == 4)
    {
        int nLocal5 = 0;
        D2ItemsTxt* pLocal6 = DATATBLS_GetItemsTxtRecord(pArg1->nDataSet, nLocal4);
        while (!pLocal6 || !(pLocal6->nE4 & 1))
        {
            if (nLocal5 > 10)
                nLocal4 = sub_0000000140C08D80(pArg1, pLocal3, nLocal2, -1, 0);
            else
                nLocal4 = ITEMS_SelectRandomDropItemId(pArg1, pLocal3, nLocal2, -1, 0, 0);
            pLocal6 = DATATBLS_GetItemsTxtRecord(pArg1->nDataSet, nLocal4);
            ++nLocal5;
        }
    }
    void* pLocal7;
    memcpy(&pLocal7, pArg3, 8);
    D2CoordStrc tLocal8;
    UNIT* pLocal9 = GameGetActiveRoom(pArg1, pArg2, (D2CoordStrc*)(&pLocal7), &tLocal8, 1);
    if (pLocal9)
    {
        Object_140C07610 tLocal10;
        memset(&tLocal10, 0, 200);
        tLocal10.p00 = nullptr;
        tLocal10.p08 = pLocal3;
        tLocal10.p10 = pArg1;
        tLocal10.n3A = pArg1->n128;
        tLocal10.n20 = nLocal4;
        tLocal10.n24 = 3;
        tLocal10.n28 = tLocal8.nX;
        tLocal10.n2C = tLocal8.nY;
        tLocal10.p30 = pLocal9;
        tLocal10.n38 = 1;
        tLocal10.n40 = nArg5;
        tLocal10.n18 = nLocal2;
        void* pLocal11 = GAME_CreateItemEx(pArg1, &tLocal10, 0);
        if (pArg4)
            memcpy(pArg4, (const void*)(&tLocal10), 200);
        return pLocal11;
    }
    return nullptr;
}
