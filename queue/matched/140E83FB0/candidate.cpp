// Opens a chest: the lock and the key, the lid, the traps, and what falls out of it. The great chest of the cow level or so has rules of its own.
struct D2SeedStrc;
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int anFrameCount[8];           // 0x098
    char _unk0x0B8[0x46];
    unsigned char anHasMode[8];             // 0x0FE
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ObjOperateStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hUnit;                            // 0x10
    D2SeedStrc* ptSeed;                     // 0x18
    int nObjectId;                          // 0x20
};
struct D2ChestDone
{
    D2ObjOperateStrc** pptOp;               // 0x00

    D2ChestDone(D2ObjOperateStrc*& ptOp);   // 0x0000000140E8DBC0
};
struct D2ChestGuard
{
    D2ChestDone tDone;                      // 0x00
    bool bActive;                           // 0x08

    D2ChestGuard(D2ChestDone&& tDone);   // 0x0000000140E8DA80
    ~D2ChestGuard();   // 0x0000000140E8DCF0
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2ObjectsTxt* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int D2GAME_DoKeyCheck(D2GameStrc*, UNIT*);   // 0x0000000140C646C0
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DEDC30(UNIT*, D2ClientStrc*);   // 0x0000000140DEDC30
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
unsigned char D2GAME_CheckIfSparklyChest(UNIT*);   // 0x0000000140C9D0F0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjOperateStrc*, int);   // 0x0000000140E81E00
// iblis: differs the records it takes are written out in this unit
int ITEMS_IsMagSetRarUniCrfOrTmp(UNIT*);   // 0x0000000140A48C70
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E82250(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E82250
// iblis: differs the records it takes are written out in this unit
int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
// iblis: differs the records it takes are written out in this unit
UNIT* D2GAME_DropItemAtUnit(D2GameStrc*, UNIT*, int, int*, void*, int, int);   // 0x0000000140C07240
// iblis: differs the records it takes are written out in this unit
void D2GAME_SetTrapCallback(D2ObjOperateStrc*, unsigned char);   // 0x0000000140E881B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E83FB0
int sub_0000000140E83FB0_OpenChest(D2ObjOperateStrc* ptOp)
{
    if (UnitGetMode(ptOp->hObject) != 0)
        return 0;
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptOp->ptGame->gameVersion, ptOp->nObjectId);
#line 1211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if ((sub_00000001409F4EF0(ptOp->hObject) & 0x80) && UnitGetClassEx(ptOp->hUnit, __FILE__, __LINE__) != 6 && !D2GAME_DoKeyCheck(ptOp->ptGame, ptOp->hUnit))
    {
        SUNIT_AttachSound(ptOp->hUnit, 23, ptOp->hUnit);
        return 1;
    }
    D2ChestGuard tGuard(D2ChestDone{ ptOp });
    if (ptObjectsTxt->anHasMode[1])
    {
        UNITS_ChangeAnimMode(ptOp->hObject, 1);
        EVENT_SetEvent(ptOp->ptGame, ptOp->hObject, 1, ptOp->ptGame->dwGameFrame + 1 + (ptObjectsTxt->anFrameCount[1] >> 8), 0, 0, 0);
    }
    else
        UNITS_ChangeAnimMode(ptOp->hObject, 2);
    if (sub_00000001409F4EF0(ptOp->hObject) & 0x80)
    {
        SUNIT_AttachSound(ptOp->hUnit, 11, ptOp->hUnit);
        sub_0000000140DEDC30(ptOp->hUnit, UnitGetClient(ptOp->hUnit));
    }
    unsigned int nDrops = ((sub_00000001409F4EF0(ptOp->hObject) & 0x80) ? 1 : 0) + 1;
    D2CoordStrc tCoords;
    UNITS_GetCoords(ptOp->hObject, &tCoords);
    int bSparkly = 0;
    int nQuality;
    if (D2GAME_CheckIfSparklyChest(ptOp->hObject) & 1)
    {
        bSparkly = 1;
        if (sub_0000000140A3ED60(ptOp->ptSeed, 100) < 5)
            nQuality = 6;
        else
            nQuality = 4;
    }
    else
        nQuality = 0;
#line 1260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    if (UnitGetClassEx(ptOp->hObject, __FILE__, __LINE__) == 397)
    {
        int nGood = 0;
        int nPlain = 0;
        int nRoll = sub_0000000140A3ED60(ptOp->ptSeed, 10000);
        int i;
        UNIT* hItem;
        if (nRoll < 200)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 7);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 7);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 600)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 5);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 5);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 1200)
        {
            hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 6);
            if (hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 6);
                if ((hItem && !ITEMS_IsMagSetRarUniCrfOrTmp(hItem)) || !hItem)
                    goto DefaultDrop;
            }
            else if (!hItem)
                goto DefaultDrop;
        }
        else if (nRoll < 3200)
        {
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 4);
                if (hItem)
                {
                    if (ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                        nGood++;
                    nPlain++;
                }
                if (nGood >= 3)
                    break;
            }
            if (!nPlain)
                goto DefaultDrop;
        }
        else if (nRoll < 6200)
        {
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 4);
                if (hItem && ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                    nGood++;
                else if (hItem)
                    nPlain++;
                if (nGood >= 2)
                    break;
            }
            if (!nPlain)
            {
                if (OBJMODE_DropFromChestTCWithQuality(ptOp, 0))
                    nPlain++;
            }
            if (nPlain < 7)
            {
            for (i = 0; i < 7 - nPlain; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' dlg', 0);
            }
        }
        else
        {
        DefaultDrop:
            for (i = 0; i < 10; i++)
            {
                hItem = OBJMODE_DropFromChestTCWithQuality(ptOp, 4);
                if (hItem && ITEMS_IsMagSetRarUniCrfOrTmp(hItem))
                    break;
                else if (hItem)
                    nPlain++;
            }
            if (nPlain < 4)
            {
                for (i = 0; i < 4 - nPlain; i++)
                    OBJMODE_DropFromChestTCWithQuality(ptOp, 0);
            }
            for (i = 0; i < 5; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' dlg', 0);
            for (i = 0; i < 2; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' 3ph', 0);
            for (i = 0; i < 2; i++)
                sub_0000000140E82250(ptOp->ptGame, ptOp->hObject, ' 3pm', 0);
        }
    }
    else if (sub_0000000140A3ED60(ptOp->ptSeed, 100) >= 25 || bSparkly || (sub_00000001409F4EF0(ptOp->hObject) & 0x80))
    {
        int nMagic = 0;
        UNIT* hDropped = nullptr;
        for (unsigned int i = 0; i < nDrops; i++)
        {
            hDropped = OBJMODE_DropFromChestTCWithQuality(ptOp, nQuality);
            if (hDropped && ITEMS_IsMagSetRarUniCrfOrTmp(hDropped))
                nMagic++;
        }
        if (bSparkly && !nMagic)
        {
            for (unsigned int i = 0; i < 10; i++)
            {
                hDropped = OBJMODE_DropFromChestTCWithQuality(ptOp, nQuality);
                if (hDropped && ITEMS_IsMagSetRarUniCrfOrTmp(hDropped))
                    break;
            }
        }
    }
    int nItemLevel;
    if (UnitGetTickCount(ptOp->hObject))
        D2GAME_DropItemAtUnit(ptOp->ptGame, ptOp->hObject, 2, &nItemLevel, nullptr, -1, 1);
    D2GAME_SetTrapCallback(ptOp, sub_00000001409F4EF0(ptOp->hObject) & ~0x80);
    return 1;
}
