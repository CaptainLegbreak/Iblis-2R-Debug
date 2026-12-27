// iblis: std:c++17
// Dresses a pet: one item for each group its equipment record lists, or a copy of what its owner wears there.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

struct D2InventoryStrc;
struct D2SeedStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum D2UnitType
{
    UNIT_MONSTER = 1
};
struct D2MonEquipTxt
{
    short wMonster;                         // 0x00
    short wLevel;                           // 0x02
    unsigned char bOnInit;                  // 0x04
    int adwItemCode[3];                     // 0x08
    signed char abBodyLoc[3];               // 0x14
    signed char abQuality[3];               // 0x17
};
struct D2PetItemStrc
{
    int dwItemCode;                         // 0x00
    unsigned char nBodyLoc;                 // 0x04
    unsigned char b05;                      // 0x05
};
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2MonEquipTxt* sub_0000000140E55340(unsigned char nVersion, int nClassId);   // 0x0000000140E55340
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
void sub_0000000140E045F0(D2GameStrc* ptGame, UNIT* hUnit, D2PetItemStrc* ptPetItem, int nItemLevel, int nQuality);   // 0x0000000140E045F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E47680
void sub_0000000140E47680(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nItemLevel, int bOnInit)
{
#line 2327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(hPet && UnitGetType(hPet) == UNIT_MONSTER);
    if (!hPet || UnitGetType(hPet) != UNIT_MONSTER)
        return;
#line 2332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    int nClassId = UnitGetClassEx(hPet, __FILE__, __LINE__);
    D2MonEquipTxt* ptMonEquipTxt = sub_0000000140E55340(ptGame->gameVersion, nClassId);
    if (!ptMonEquipTxt)
        return;
    if (bOnInit && !ptMonEquipTxt->bOnInit)
        return;
#line 2342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    void* hInventory = UNITS_GetInventory(hPet, __FILE__, __LINE__);
    if (!hInventory)
        return;
    while (ptMonEquipTxt->wMonster == nClassId && ptMonEquipTxt->wLevel > nSkillLevel)
        ++ptMonEquipTxt;
    while (ptMonEquipTxt->wMonster == nClassId)
    {
        int count;
        for (count = 0; count < 3; ++count)
        {
            if (ptMonEquipTxt->abBodyLoc[count] <= 0 || ptMonEquipTxt->abBodyLoc[count] >= 11)
                break;
        }
#line 2364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT(count > 0);
        if (count <= 0)
        {
            goto Next;
        }
        {
            int nItem = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hPet)), count);
            int nBodyLoc = ptMonEquipTxt->abBodyLoc[nItem];
            if (hInventory && sub_0000000140A6C8B0(hInventory, nBodyLoc))
            {
                goto Next;
            }
            int nQuality = ptMonEquipTxt->abQuality[nItem];
            if (nQuality < 0 || nQuality >= 8)
                nQuality = 0;
            int dwItemCode = ptMonEquipTxt->adwItemCode[nItem];
            if (dwItemCode == 0x20202020 && hUnit)
            {
#line 2385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
                void* hOwnerInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
                if (!hOwnerInventory)
                {
                    goto Next;
                }
                UNIT* hItem = (UNIT*)sub_0000000140A6C8B0(hOwnerInventory, nBodyLoc);
                if (!hItem)
                {
                    goto Next;
                }
                dwItemCode = sub_0000000140A41D30(hItem);
            }
            D2PetItemStrc tPetItem;
            tPetItem.dwItemCode = dwItemCode;
            tPetItem.nBodyLoc = (unsigned char)nBodyLoc;
            tPetItem.b05 = 1;
            sub_0000000140E045F0(ptGame, hPet, &tPetItem, nItemLevel, nQuality);
        }
    Next:
        ++ptMonEquipTxt;
    }
}
