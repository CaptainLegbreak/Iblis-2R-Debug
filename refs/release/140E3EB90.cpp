// Starting point from Iblis-2R, Release 0x140424070 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct Object_1401B5340;

struct Record_140424070
{
    char pad000[0x198];
    int nValue;                 // 0x198
};

struct Game_140424070
{
    char pad000[0x106];
    unsigned char nType;        // 0x106
};

struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nValue, int nId, int nArg);   // 0x0000000140AE7590
void sub_000000014036A9E0(Object_1401B5340* pUnit, int nValue, int nId);
void RefreshEvents(Game_140424070* pGame, Object_1401B5340* pUnit, int nArg1, int nArg2);   // 0x0000000140C9C9D0

// Looks the record up, applies its value to the unit, then refreshes the unit; 0 when the record is missing.
// 0x0000000140E3EB90
int sub_0000000140E3EB90(Game_140424070* pGame, Object_1401B5340* pUnit, int nId, int nArg)
{
    Record_140424070* pRecord = (Record_140424070*)((void*)sub_000000014038E5C0(pGame->nType, nId));
    if (!pRecord)
        return 0;
    int nValue = sub_0000000140AE7590(pGame->nType, pUnit, pRecord->nValue, nId, nArg);
    sub_000000014036A9E0(pUnit, nValue, nId);
    RefreshEvents(pGame, pUnit, 0, 0);
    return 1;
}
