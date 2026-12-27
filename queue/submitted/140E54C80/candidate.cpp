// The rest of a charge-up's end: takes the skill's cost from the charges, and removes the state or starts its time again.
struct Game;
struct UNIT;
struct Object_1409147C0;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1AB];
    unsigned char nDecrease;                // 0x22F
};
struct D2ChargeClosureStrc
{
    UNIT** phUnit;                          // 0x00
    D2GameStrc** pptGame;                   // 0x08
    int* pnSkillId;                         // 0x10
    int* pnCharges;                         // 0x18
    bool* pbRefresh;                        // 0x20
    const D2SkillsTxt** pptSkillsTxt;       // 0x28
    void** phStatList;                      // 0x30
    bool* pbKept;                           // 0x38
    short* pnState;                         // 0x40
    int* pnSkill;                           // 0x48
    int* pnSkillLevel;                      // 0x50
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, Object_1409147C0*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E54C80
void sub_0000000140E54C80(D2ChargeClosureStrc* ptThis)
{
    if (UnitIsDead(*ptThis->phUnit))
        return;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord((*ptThis->pptGame)->gameVersion, *ptThis->pnSkillId);
    *ptThis->pnCharges -= !*ptThis->pbRefresh && ptSkillsTxt ? ptSkillsTxt->nDecrease : 0;
    if (*ptThis->pnCharges <= 0 || !*ptThis->pptSkillsTxt)
    {
        sub_00000001409160B0_Forward(*ptThis->phUnit, *ptThis->phStatList);
        sub_00000001409147C0((*ptThis->pptGame)->gameVersion, (Object_1409147C0*)*ptThis->phStatList);
        return;
    }
    *ptThis->pbKept = true;
    StatListSetStat((*ptThis->pptGame)->gameVersion, *ptThis->phStatList, (*ptThis->pptSkillsTxt)->awAuraStat[0], *ptThis->pnCharges, 0);
    SKILLS_GetPassiveState(*ptThis->phUnit, *ptThis->pnState, 1);
    sub_00000001409D1D40(*ptThis->phUnit, *ptThis->pnState, 1);
    if (*ptThis->pbRefresh)
    {
        int nLength = sub_0000000140AE7590((*ptThis->pptGame)->gameVersion, (UNIT*)*ptThis->phUnit, (*ptThis->pptSkillsTxt)->dwAuraLenCalc, *ptThis->pnSkill, *ptThis->pnSkillLevel);
        int nExpire = (*ptThis->pptGame)->nFrame + nLength;
        sub_00000001409164B0(*ptThis->phStatList, nExpire);
        EVENT_SetEvent((Game*)*ptThis->pptGame, (Unit*)*ptThis->phUnit, 12, nExpire, 0, 0, 0);
    }
}
