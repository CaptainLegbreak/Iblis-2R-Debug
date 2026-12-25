// Swaps two items between two units in four steps, and takes back what was done when a step fails.
struct UNIT;
// iblis: std:c++17
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
};
struct D2UndoA
{
    void* ap00[4];                          // 0x00

    D2UndoA(UNIT*&, D2ItemPlaceStrc*&, int*&, const unsigned long long&);   // 0x0000000140D098A0
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140CFCED0
    ~D2GuardA();   // 0x0000000140D0BDF0
    void Dismiss();   // 0x0000000140D75860
};
struct D2UndoB
{
    void* ap00[4];                          // 0x00

    D2UndoB(UNIT*&, D2ItemPlaceStrc (&)[2], int*&, const unsigned long long&);   // 0x0000000140D03060
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140CFCA50
    ~D2GuardB();   // 0x0000000140D0B970
    void Dismiss();   // 0x0000000140D75620
};
struct D2UndoC
{
    void* ap00[5];                          // 0x00

    D2UndoC(UNIT*&, D2ItemPlaceStrc (&)[2], D2ItemPlaceStrc (&)[2], int*&, const unsigned long long&);   // 0x0000000140D09AF0
};
struct D2GuardC
{
    D2UndoC tUndo;                         // 0x00
    bool bActive;                           // 0x28

    D2GuardC(D2UndoC&& tUndo);   // 0x0000000140CFCF10
    ~D2GuardC();   // 0x0000000140D0BE30
    void Dismiss();   // 0x0000000140D75880
};
struct D2UndoD
{
    void* ap00[4];                          // 0x00

    D2UndoD(UNIT*&, D2ItemPlaceStrc (&)[2], int*&, const unsigned long long&);   // 0x0000000140D07CB0
};
struct D2GuardD
{
    D2UndoD tUndo;                         // 0x00
    bool bActive;                           // 0x20

    D2GuardD(D2UndoD&& tUndo);   // 0x0000000140CFCD10
    ~D2GuardD();   // 0x0000000140D0BC30
    void Dismiss();   // 0x0000000140D75780
};
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit



// 0x0000000140CCD7E0
int sub_0000000140CCD7E0_SwapItems(UNIT* hUnit, UNIT* hOther, int* pnItemIds, D2ItemPlaceStrc* ptPlaces, D2ItemPlaceStrc* ptOtherPlaces)
{
    const unsigned long long nOne = 1;
    const unsigned long long nTwo = 2;
    D2ItemPlaceStrc atCursor[2] = { D2ItemPlaceStrc(), ptPlaces[1] };
    D2ItemPlaceStrc atSwap[2] = { ptOtherPlaces[0], D2ItemPlaceStrc() };
    if (!ITEMMODE_MoveItems(hOther, nullptr, &ptPlaces[0], nullptr, &pnItemIds[0], 0, nOne, false))
        return 1;
    D2GuardA tGuardA(D2UndoA(hOther, ptPlaces, pnItemIds, nOne));
    if (!ITEMMODE_EquipCursorItem(hUnit, &atCursor[0], &pnItemIds[0], nOne, false))
        return 2;
    D2GuardB tGuardB(D2UndoB(hUnit, atCursor, pnItemIds, nOne));
    if (!sub_0000000140C664A0(hUnit, &atCursor[0], &atSwap[0], &pnItemIds[0], nTwo, false))
        return 5;
    D2GuardC tGuardC(D2UndoC(hUnit, atSwap, atCursor, pnItemIds, nTwo));
    if (!ITEMMODE_MoveItems(hUnit, nullptr, &atCursor[0], nullptr, &pnItemIds[1], 0, nOne, false))
        return 3;
    D2GuardD tGuardD(D2UndoD(hUnit, atCursor, pnItemIds, nOne));
    if (!ITEMMODE_EquipCursorItem(hOther, &ptOtherPlaces[1], &pnItemIds[1], nOne, false))
        return 4;
    tGuardD.Dismiss();
    tGuardC.Dismiss();
    tGuardB.Dismiss();
    tGuardA.Dismiss();
    return 0;
}
