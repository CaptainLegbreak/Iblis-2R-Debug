// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A66650;
struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;
struct D2TileCoordStrc_140A68750
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2FixedPointStrc_140A68750
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0xC];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x196];
    int n200;                           // 0x200
    int a204[1];
};

extern unsigned short g_0000000145CE0E74;   // 0x0000000145CE0E74
extern unsigned short g_0000000145CE0E76;   // 0x0000000145CE0E76
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A381F0(ROOM*, int, int, void*, int, int, int, int);   // 0x0000000140A381F0
// iblis: differs the caller passes 4 bytes
unsigned short sub_0000000140A383B0(void*, int, int, void*, int, int, int, int, int);   // 0x0000000140A383B0
// iblis: differs the caller passes 4 bytes
void sub_0000000140A66650(Object_140A66650*, void*, void*);   // 0x0000000140A66650
void sub_0000000140A67B00(D2DynamicPathStrc*);   // 0x0000000140A67B00
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A68750
int sub_0000000140A68750(D2DynamicPathStrc* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p40;
    D2TileCoordStrc_140A68750 tStart;
    if (UnitGetType((UNIT*)pLocal1) == 3)
    {
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            sub_0000000140A35FE0(pArg1->p20, (unsigned short)(pArg1->dwPrecisionX >> 16), (unsigned short)(pArg1->dwPrecisionY >> 16), pArg1->n58, pArg1->n60);
            pArg1->n68 = 0;
        }
        else
        {
            tStart.nX = (unsigned short)(pArg1->dwPrecisionX >> 16);
            tStart.nY = (unsigned short)(pArg1->dwPrecisionY >> 16);
            (tStart.nX == *(unsigned short*)&nArg3 && tStart.nY == *(unsigned short*)((char*)&nArg3 + 2)) ? (pArg1->n48 &= 0xFFFFFFF7) : (pArg1->n48 |= 8);
            pArg1->n68 = sub_0000000140A383B0(pArg1->p20, tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->n58, pArg1->n60, pArg1->n64);
            pArg1->n200 = 1;
            pArg1->a204[0] = nArg3;
        }
    }
    else
    {
        tStart.nX = (unsigned short)(pArg1->dwPrecisionX >> 16);
        tStart.nY = (unsigned short)(pArg1->dwPrecisionY >> 16);
        if (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76)
        {
            COLLISION_ResetMaskWithPattern((ROOM*)pArg1->p20, tStart.nX, tStart.nY, pArg1->n5C, pArg1->n60);
        }
        else
        {
            sub_0000000140A381F0((ROOM*)pArg1->p20, tStart.nX, tStart.nY, pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2), pArg1->n5C, pArg1->n60);
        }
    }
    if (pArg1->p20 != pArg2)
    {
        pArg1->n48 |= 1;
    }
    D2FixedPointStrc_140A68750 tEnd;
    tEnd.nX = ((*(unsigned short*)&nArg3 << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    tEnd.nY = ((*(unsigned short*)((char*)&nArg3 + 2) << 16) + 0x8000 & 0xFFFF0000) + 0x8000;
    sub_0000000140A66650((Object_140A66650*)pArg1, *(void**)&tEnd, pArg2);
    (*(unsigned short*)&nArg3 == g_0000000145CE0E74 && *(unsigned short*)((char*)&nArg3 + 2) == g_0000000145CE0E76) || COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg2, *(unsigned short*)&nArg3, *(unsigned short*)((char*)&nArg3 + 2)) || (_wassert(L"COORD_TEST_EQUAL(tDest, sgctZeroGameCoord) || DungeonFindRoomGame(hRoomDest, tDest.wX, tDest.wY)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x596), 0);
    sub_0000000140A67B00((D2DynamicPathStrc*)pArg1);
    return 1;
}
