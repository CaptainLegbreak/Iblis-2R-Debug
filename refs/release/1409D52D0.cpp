// Starting point from Iblis-2R, Release 0x140249320 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

struct Record_1401B7560
{
    char aData[0x2EC];
};

Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0

struct Node_140249320
{
    Record_1401B7560* ptTable;              // 0x00
    Node_140249320* pNext;                  // 0x08
    char unk0x10[0x3C];
    int nValue;                             // 0x44
};

struct List_140249320
{
    Node_140249320* pHead;                  // 0x00
    Node_140249320* pCurrent;               // 0x08
};

struct Unit_140249320
{
    char unk0x000[0x100];
    List_140249320* pList;                  // 0x100
    char unk0x108[0xB5];
    uint8_t nVersion;                       // 0x1BD
};

// Looks up the record for an id in the unit's data version, then makes the unit's list point at the first node that
// holds that record with the given value.
// 0x00000001409D52D0
void sub_00000001409D52D0(Unit_140249320* pUnit, int nId, int nValue)
{
    Record_1401B7560* ptTable = (Record_1401B7560*)((void*)sub_000000014038E5C0(pUnit ? pUnit->nVersion : 0, nId));
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptTable);
    D2_ASSERT(pUnit);
    List_140249320* pList = pUnit->pList;
    if (!pList)
        return;
    Node_140249320* pNode = pList->pHead;
    int bFound = 0;
    while (pNode && !bFound)
    {
        if (pNode->ptTable == ptTable && pNode->nValue == nValue)
            bFound = 1;
        else
            pNode = pNode->pNext;
    }
    if (bFound)
        pList->pCurrent = pNode;
}
