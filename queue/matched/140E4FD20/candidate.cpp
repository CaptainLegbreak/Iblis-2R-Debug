// A kick's damage: the charge-up skills', the skill's own and the boots', raised by the unit's kick damage.
struct D2InventoryStrc;
struct D2SeedStrc;
struct Object_140A6CA10;
struct Object_140C25E40;
struct D2DamageStrc;
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    ~D2DamageStrc();   // 0x0000000140BC19B0
};

void sub_0000000140E4CD60(D2GameStrc*, UNIT*, D2DamageStrc*);   // 0x0000000140E4CD60
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void SKILLS_CalculateKickDamage(UNIT* hUnit, int* pnMinimum, int* pnMaximum, int* pnPercent);   // 0x00000001409DC410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140BF1F90(UNIT*, D2DamageStrc*, int, int);   // 0x0000000140BF1F90
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void sub_0000000140C21650(void*, UNIT*, UNIT*, Object_140C25E40*, int, unsigned char);   // 0x0000000140C21650
void sub_0000000140E4CEF0(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage);   // 0x0000000140E4CEF0

// 0x0000000140E4FD20
void sub_0000000140E4FD20(D2GameStrc* ptGame, D2DamageStrc* ptDamage, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel)
{
    sub_0000000140E4CD60((D2GameStrc*)ptGame, hUnit, (D2DamageStrc*)ptDamage);
    ptDamage->tHead.n00 |= 3;
    int nSkillMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 0);
    int nSkillMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 0);
    int nPercent = ptDamage->tHead.n1C;
#line 1347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nSkillMinimum += sub_000000014040F460(nSkillMinimum, nPercent, 100, __FILE__, __LINE__);
    nSkillMaximum += sub_000000014040F460(nSkillMaximum, nPercent, 100, __FILE__, __LINE__);
    int nMinimum = 0;
    int nMaximum = 0;
    int nKickPercent = nPercent;
    SKILLS_CalculateKickDamage(hUnit, &nMinimum, &nMaximum, &nKickPercent);
    nMinimum <<= 8;
    nMaximum <<= 8;
#line 1355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nMinimum += sub_000000014040F460(nMinimum, nKickPercent, 100, __FILE__, __LINE__);
    nMaximum += sub_000000014040F460(nMaximum, nKickPercent, 100, __FILE__, __LINE__);
    nMinimum += nSkillMinimum;
    nMaximum += nSkillMaximum;
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    ptDamage->tHead.nPhysicalDamage += nDamage;
    sub_0000000140BF1F90(hUnit, ptDamage, nSkillId, nSkillLevel);
#line 1367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2InventoryStrc* hInventory = (D2InventoryStrc*)UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    if (!hInventory)
        return;
    UNIT* hWeapon = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)hInventory);
    UNIT* hOtherWeapon = nullptr;
    if (hWeapon)
    {
        int nBodyLoc = sub_0000000140A3F330(hWeapon);
        hOtherWeapon = (UNIT*)sub_0000000140A6C8B0(hInventory, nBodyLoc == 4 ? 5 : 4);
    }
    if (ITEMSIsA(hWeapon, 45) && sub_0000000140A4A4B0(hWeapon) && sub_0000000140913120(hWeapon, nullptr))
        sub_0000000140912FC0(hUnit, hWeapon, 0);
    else
        hWeapon = nullptr;
    if (hOtherWeapon && hOtherWeapon != hWeapon && ITEMSIsA(hOtherWeapon, 45) && sub_0000000140A4A4B0(hOtherWeapon) && sub_0000000140913120(hOtherWeapon, nullptr))
        sub_0000000140912FC0(hUnit, hOtherWeapon, 0);
    sub_0000000140C21650(ptGame, hUnit, hTarget, (Object_140C25E40*)ptDamage, 1, 128);
    sub_0000000140E4CEF0(ptGame, hUnit, ptDamage);
    if (hWeapon)
        sub_0000000140912FC0(hUnit, hWeapon, 1);
}
