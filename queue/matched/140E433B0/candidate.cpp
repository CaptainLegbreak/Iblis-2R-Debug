// The frames one attack of the unit with the weapon takes, by its animation's length and speed and the attack rate.
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17

int sub_0000000140A41B50(UNIT* hItem);   // 0x0000000140A41B50
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
void D2Common_10884_COMPOSIT_unk(UNIT* pUnit, int nClass, int nMode, int nType, D2InventoryStrc* pInventory, char* szPath, int* pWeaponClassCode, void* pArg8, int nArg9, int nArg10, unsigned char nVersion);   // 0x0000000140AED840
// iblis: differs the last argument is the game version, stored here without a conversion to bool
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned int sub_0000000140A5F730(char (&szBuffer)[8]);   // 0x0000000140A5F730
int sub_0000000140B53100(unsigned char, void*, unsigned int*, int*, unsigned int*);   // 0x0000000140B53100
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409FA170(UNIT* hUnit);   // 0x00000001409FA170
int sub_0000000140A00130(void*);   // 0x0000000140A00130
int sub_0000000140A00150(UNIT* hUnit);   // 0x0000000140A00150
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70

// 0x0000000140E433B0
int sub_0000000140E433B0(UNIT* hUnit, UNIT* hWeapon)
{
    int nFrames = 10;
    int nWeaponClass = hWeapon ? sub_0000000140A41B50(hWeapon) : 0;
    int bNoWeapon = !hWeapon;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    char szPath[8];
#line 1194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2Common_10884_COMPOSIT_unk(hUnit,
        UnitGetClassEx(hUnit, __FILE__, __LINE__),
        7,
        UnitGetType(hUnit),
        (D2InventoryStrc*)UnitGetInventoryEx(hUnit, __FILE__, __LINE__),
        szPath, (int*)(unsigned __int64)sub_0000000140A5F730(szPath), &nWeaponClass, 0, bNoWeapon, nVersion);
    unsigned int nUnused = 0;
    int nLength = 0;
    unsigned int nSpeed = 0;
    if (sub_0000000140B53100(UnitGetGameVersion(hUnit), szPath, &nUnused, &nLength, &nSpeed))
    {
        int nRate = StatsGetCurrentStat(hUnit, 68, 0) + sub_00000001409FA170(hUnit);
        int nMinimum = sub_0000000140A00130(hUnit);
        int nMaximum = sub_0000000140A00150(hUnit);
        nRate = *(int*)sub_0000000140502C70(&nRate, &nMinimum, &nMaximum);
        int nStep = nRate * nLength / 100;
        nFrames = ((int)nSpeed << 8) / nStep;
    }
    return nFrames;
}
