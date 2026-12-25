// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc;
struct UNIT;
struct D2RosterPetStrc
{
    char _unk0x00[0xC];
    int dwOwnerId;                          // 0x0C
};

int sub_000000014050BCE0(int, int);   // 0x000000014050BCE0
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140510F10
int sub_0000000140510F10(UNIT* pArg1, UNIT* pArg2)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 312));
    if (!pArg2 || !pArg1)
        return 1;
    int nLocal2 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 318);
    if (!pLocal1)
    {
        if (UnitGetType(pArg1) == 1 && UnitGetType(pArg2) == 1 && sub_0000000140910CB0(pArg1, pArg2))
            return 0;
        return 1;
    }
    if (pLocal1->dwOwnerId == nLocal2)
        return 0;
    return sub_000000014050BCE0(nLocal2, pLocal1->dwOwnerId);
}
