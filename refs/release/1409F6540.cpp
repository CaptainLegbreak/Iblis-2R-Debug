// Starting point from Iblis-2R, Release 0x14038CB80 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned char uint8_t;

extern "C" void* __cdecl memset(void* pDest, int nValue, size_t nSize);

struct Record_1400670E0;

struct Linked_140067150
{
    char unk0x000[0x104];
    unsigned char aFlags[0x24];             // 0x104
};

struct Holder_14038CB80
{
    char unk0x00[0x18];
    void* pCurrent;                         // 0x18
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    char unk0x008[0x100 - 0x008];
    Holder_14038CB80* pHolder;              // 0x100
    char unk0x108[0x12C - 0x108];
    int dwOwnerGUID;                        // 0x12C
    char unk0x130[0x1BD - 0x130];
    uint8_t tableIndex;                     // 0x1BD
};

struct SlotRule_14038CB80
{
    int bAlways;                            // 0x00
    int bNever;                             // 0x04
    int bByFlag;                            // 0x08
};

struct ModeChange
{
    int nSlot;                              // 0x00
    int nValue;                             // 0x04
    D2UnitStrc* pUnit;                      // 0x08
    char unk0x10[0x21 - 0x10];
    uint8_t nState;                         // 0x21
    char unk0x22[0x29 - 0x22];
    uint8_t bDone;                          // 0x29
    char unk0x2A[0x30 - 0x2A];
};

extern SlotRule_14038CB80 g_0000000141646380[];
extern int g_dwBitMasks[];

Record_1400670E0* sub_00000001400670E0(uint8_t nVersion, int nId);
Linked_140067150* sub_00000001403A83B0(uint8_t nVersion, int nIndex);   // 0x00000001403A83B0

inline int HasClassFlag_14038CB80(D2UnitStrc* pUnit, int nFlag)
{
    Linked_140067150* pLinked = sub_00000001403A83B0(pUnit->tableIndex, pUnit->dwClassId);
    if (!pLinked)
        return 0;
    return pLinked->aFlags[nFlag >> 3] & g_dwBitMasks[nFlag & 7];
}

// Starts the state of one of a unit's 16 slots: clears it, then marks it 101 when the slot's rule says it is
// always on, or when the rule goes by the unit's class flags and the class has that slot's flag set; else 100.
// 0x00000001409F6540
void sub_00000001409F6540(D2UnitStrc* pUnit, int nSlot, ModeChange* pState)
{
#line 1512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    D2_ASSERT(pState);
    D2_ASSERT(pUnit);

    if (pUnit->pHolder)
        pUnit->pHolder->pCurrent = nullptr;
    pUnit->dwOwnerGUID = -1;

    memset(pState, 0, sizeof(*pState));
    pState->nSlot = nSlot;
    pState->pUnit = pUnit;

    sub_00000001400670E0(pUnit->tableIndex, (short)pUnit->dwClassId);

    int nState = 100;
    if (g_0000000141646380[nSlot].bAlways
        || !g_0000000141646380[nSlot].bNever && g_0000000141646380[nSlot].bByFlag && HasClassFlag_14038CB80(pUnit, nSlot))
    {
        nState = 101;
    }
    pState->nState = nState;
    pState->bDone = 0;
}
