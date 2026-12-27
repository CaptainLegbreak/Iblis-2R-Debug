// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2DynamicPathStrc;
struct Object_1409EEBC0_1;
struct Object_1409EEE00;
struct ROOM;
struct UNIT;
struct Object_1409E7B60;
struct Object_1409E7B60_1;
struct Object_1409E7B60_2;
struct Object_1409E7B60_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409E7B60
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x8];
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    char _unk0x60[0x4];
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x6];
    void* p70;                          // 0x70
    char _unk0x78[0x40];
    int nB8;                            // 0xB8
    char _unk0xBC[0x1];
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    char _unk0xBF[0x9];
    Object_1409E7B60_2 aC8[174];
    char _unk0x380[0x1];
    unsigned char n381;                 // 0x381
};
struct Object_1409E7B60_Coord
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct Object_1409E7B60_1
{
    Object_1409E7B60_Coord tStart;                     // 0x00
    Object_1409E7B60_Coord tTarget;                    // 0x04
    void* ptRoom;                           // 0x08
    void* ptTargetRoom;                     // 0x10
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    int nType;                              // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* ptPath;                           // 0x38
};

extern unsigned short g_0000000145CCF424;   // 0x0000000145CCF424
extern unsigned short g_0000000145CCF426;   // 0x0000000145CCF426
extern char g_0000000145CD2920[];   // 0x0000000145CD2920
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409E9E80(D2DynamicPathStrc*, int);   // 0x00000001409E9E80
// iblis: differs the types here are placeholders, and the code is the same
void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
int PATH_RemoveCollisionFootprintForUnit(void*, int);   // 0x00000001409EA510
void sub_00000001409EDF70(D2DynamicPathStrc*);   // 0x00000001409EDF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EE480(void*);   // 0x00000001409EE480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409EEA80(D2DynamicPathStrc*, void*);   // 0x00000001409EEA80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409EECD0(Object_1409EEBC0_1*);   // 0x00000001409EECD0
int sub_00000001409EEE00(UNIT*, Object_1409EEE00*);   // 0x00000001409EEE00
void sub_00000001409EEF40(void*, void*);   // 0x00000001409EEF40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140A65CD0(void*, int, int);   // 0x0000000140A65CD0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140AD42C0(D2DynamicPathStrc*);   // 0x0000000140AD42C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AD4390(D2DynamicPathStrc*);   // 0x0000000140AD4390
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E7B60
int PATH_CalculatePath(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    pArg1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x484), 0);
    if (!pArg1)
    {
        return 0;
    }
    Object_1409E7B60* pLocal1 = (Object_1409E7B60*)pArg1;
    pLocal1->p40 == pArg2 || (_wassert(L"ptPath->hUnit == hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x48A), 0);
    Object_1409E7B60_1 tInfo;
    bool bMissile = false;
    void* hTarget;
    bMissile = pLocal1->n50 == 17;
    if (pLocal1->n48 & 0x40000)
    {
        int nLocal3 = sub_00000001409EEA80((D2DynamicPathStrc*)pLocal1, pArg2);
        return nLocal3;
    }
    pLocal1->n68 = 0;
    if (pLocal1->p70)
    {
        hTarget = pLocal1->p70;
        if (!UnitGetGameX((UNIT*)hTarget) || !UnitGetGameY((UNIT*)hTarget))
        {
            return 0;
        }
    }
    Object_1409E7B60_Coord tStart;
    tStart.nX = (unsigned short)(pLocal1->n00 >> 16);
    tStart.nY = (unsigned short)(pLocal1->n04 >> 16);
    tInfo.tStart = tStart;
    if (tStart.nX == g_0000000145CCF424 && tStart.nY == g_0000000145CCF426)
    {
        goto L_9E822B;
    }
    tInfo.ptPath = pLocal1;
    tInfo.n2C = pLocal1->n58;
    tInfo.n30 = pLocal1->n5C;
    tInfo.n34 = pLocal1->n64;
    tInfo.n20 = pLocal1->nBD;
    tInfo.n24 = pLocal1->nBE;
    tInfo.n1C = sub_00000001409EECD0((Object_1409EEBC0_1*)(&tInfo.tStart));
    if (pLocal1->n10 == g_0000000145CCF424 && pLocal1->n12 == g_0000000145CCF426)
    {
        goto L_9E822B;
    }
    tInfo.tTarget = *(Object_1409E7B60_Coord*)&pLocal1->n10;
    if (tInfo.tStart.nX == tInfo.tTarget.nX && tInfo.tStart.nY == tInfo.tTarget.nY)
    {
        goto L_9E822B;
    }
    int nDistanceX = tInfo.tTarget.nX - tInfo.tStart.nX;
    int nDistanceY = tInfo.tTarget.nY - tInfo.tStart.nY;
    if (nDistanceX > 100 || -nDistanceX > 100 || nDistanceY > 100 || -nDistanceY > 100)
    {
        goto L_9E822B;
    }
    tInfo.ptRoom = pLocal1->p20;
    tInfo.ptTargetRoom = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1->p20, tInfo.tTarget.nX, tInfo.tTarget.nY);
    if (!tInfo.ptRoom || (!bMissile && !tInfo.ptTargetRoom))
    {
        goto L_9E822B;
    }
    if (!sub_00000001409EEE00((UNIT*)pArg2, (Object_1409EEE00*)(&tInfo.tStart)) && !nArg3)
    {
        goto L_9E822B;
    }
    int nLocal4 = 1;
    tInfo.nType = pLocal1->n50;
    int nTargetMask = 0;
    hTarget = pLocal1->p70;
    if (nArg4)
    {
        PATH_RemoveCollisionFootprintForUnit(pArg2, 0);
        if (hTarget && GetCachedSizeX((UNIT*)hTarget) && pLocal1->n48 & 0x800)
        {
            nTargetMask = PATH_RemoveCollisionFootprintForUnit(hTarget, 0);
        }
    }
    int bClear = 1;
    Object_1409E7B60_Coord tEnd;
    tEnd.nX = tInfo.tTarget.nX;
    tEnd.nY = tInfo.tTarget.nY;
    if (pLocal1->n48 & 0x1000 && sub_0000000140A35850(tInfo.ptRoom, tEnd.nX, tEnd.nY, pLocal1->n5C, pLocal1->n64))
    {
        bClear = sub_00000001409EE480(&tInfo.tStart);
    }
    pLocal1->n18 = tInfo.tTarget.nX;
    pLocal1->n1A = tInfo.tTarget.nY;
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    if (bClear && nLocal4)
    {
        if (!(pLocal1->n48 & 16))
        {
            pLocal1->nB8 = 0;
        }
        pLocal1->n34 = ((int (*)(void*))((void*)((long long*)g_0000000145CD2920)[tInfo.nType]))(&tInfo.tStart);
        pLocal1->n381 = 0;
    }
    else
    {
        if (!bClear)
        {
            pLocal1->n30 = 0;
            pLocal1->n34 = 0;
        }
    }
    tInfo.tStart.nX == tStart.nX && tInfo.tStart.nY == tStart.nY || (_wassert(L"COORD_TEST_EQUAL(tPathInfo.tStartCoord, tStart)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x53D), 0);
    if (nArg4)
    {
        if (nTargetMask)
        {
            PATH_AddCollisionFootprintForUnit(pLocal1->p70);
        }
        PATH_AddCollisionFootprintForUnit(pArg2);
    }
    if (!pLocal1->n34)
    {
        pLocal1->n48 &= 0xFFFFFFDF;
        return 0;
    }
    sub_0000000140A65CD0(pLocal1, 1, 1);
    if (pLocal1->n30 >= pLocal1->n34)
    {
        goto L_9E822B;
    }
    sub_00000001409EDF70((D2DynamicPathStrc*)pLocal1);
    pLocal1->n4C = 0;
    pLocal1->n14 = pLocal1->n10;
    pLocal1->n16 = pLocal1->n12;
    sub_00000001409EEF40(pArg2, pLocal1);
    if (!(pLocal1->n48 & 16) && !pLocal1->p70)
    {
        pLocal1->n10 = pLocal1->aC8[pLocal1->n34 - 1].n00;
        pLocal1->n12 = pLocal1->aC8[pLocal1->n34 - 1].n02;
    }
    pLocal1->n34 ? pLocal1->n48 |= 32 : pLocal1->n48 &= 0xFFFFFFDF;
    if (!UnitGetType((UNIT*)pArg2) && pLocal1->n48 & 16)
    {
        sub_0000000140AD42C0((D2DynamicPathStrc*)pLocal1);
    }
    return pLocal1->n34;
L_9E822B:;
    pLocal1->n30 = 0;
    pLocal1->n34 = 0;
    pLocal1->n381 = 0;
    sub_00000001409E9E80((D2DynamicPathStrc*)pArg1, 0);
    if (!UnitGetType((UNIT*)pArg2) && pLocal1->n48 & 16)
    {
        sub_0000000140AD4390((D2DynamicPathStrc*)pLocal1);
    }
    return 0;
}
