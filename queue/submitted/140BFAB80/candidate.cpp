// Remembers the unit's target in the used skill when it is the unit's own pet, of a type that allows it.
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct D2PetTypeTxt
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs it returns the record's address
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140BFAB80
int sub_0000000140BFAB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    if (UnitGetType(hUnit) != 0)
        return 0;
    UNIT* hOwner = (UNIT*)sub_0000000140CC44A0(hTarget);
    if (hOwner != hUnit)
        return 0;
#line 2376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nPetType = sub_0000000140D771C0(hUnit, UnitGetIdEx(hTarget, __FILE__, __LINE__));
    D2PetTypeTxt* ptPetTypeTxt = (D2PetTypeTxt*)sub_0000000140512730(ptGame->gameVersion, nPetType);
    if (!ptPetTypeTxt)
        return 0;
    if (!(ptPetTypeTxt->an04[0] & gdwBitMasks[3]))
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
#line 2395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    ptSkill->n30 = UnitGetIdEx(hTarget, __FILE__, __LINE__);
    return 1;
}
