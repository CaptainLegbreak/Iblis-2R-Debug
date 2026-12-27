// Turns an aura on or off for its unit: the skill in use, the client's picture and the states that go with it.
struct D2ClientStrc;
struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x76];
    short wAuraState;                       // 0xA0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409D52D0(UNIT*, int, int);   // 0x00000001409D52D0
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void D2GAME_PACKETS_SendPacket0x23(D2ClientStrc* pClient, unsigned char nUnitType, int nUnitId, int bOn, unsigned short nSkillId, int nOwnerId);   // 0x0000000140C79430
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140BFBE70(D2GameStrc* ptGame, UNIT* hUnit, unsigned int nSkillId);   // 0x0000000140BFBE70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BEF0B0
void sub_0000000140BEF0B0(UNIT* hUnit, int bOn, unsigned int nSkillId, int nOwnerId)
{
    if (nSkillId == 5)
        return;
    if (!bOn && StatsGetState_1409D1C80(hUnit, 85))
        SKILLS_GetPassiveState(hUnit, 85, 0);
    void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, nOwnerId);
    if (!hSkill)
        return;
    void* hOldSkill = nullptr;
    if (bOn)
    {
        sub_00000001409D52D0(hUnit, nSkillId, nOwnerId);
    }
    else
    {
        hOldSkill = UNITS_GetRightSkill(hUnit);
        sub_00000001409D53C0(hUnit, nSkillId, nOwnerId);
    }
    nOwnerId = -1;
    sub_00000001409D5080((D2SkillStrc*)hSkill, &nOwnerId, nullptr, nullptr, nullptr);
    if (UnitGetType(hUnit) == 0)
    {
#line 3989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2GAME_PACKETS_SendPacket0x23(UnitGetClient(hUnit), UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__), bOn, (unsigned short)nSkillId, nOwnerId);
    }
    unsigned char ver = UnitGetGameVersion(hUnit);
    if (!bOn)
    {
        if (hOldSkill)
        {
#line 3999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            int nOldSkillId = sub_00000001409D54B0(hOldSkill, (void*)__FILE__, __LINE__);
            const D2SkillsTxt* ptOldSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nOldSkillId);
            if (ptOldSkillsTxt && (ptOldSkillsTxt->an24[0] & gdwBitMasks[5]))
            {
                if (ptOldSkillsTxt->wAuraState >= 0 || ptOldSkillsTxt->wAuraState < DataTablesGetNumStates(ver))
                {
                    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptOldSkillsTxt->wAuraState);
                    if (hStatList)
                    {
                        sub_00000001409160B0_Forward(hUnit, hStatList);
                        sub_00000001409147C0(ver, hStatList);
                    }
                    SKILLS_GetPassiveState(hUnit, ptOldSkillsTxt->wAuraState, 0);
                }
                EVENT_DeleteEvent(SUNIT_GetGameFromUnit(hUnit), hUnit, 8, -1);
            }
        }
        const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ver, nSkillId);
        if (ptSkillsTxt->an24[0] & gdwBitMasks[5])
            sub_0000000140BFBE70(SUNIT_GetGameFromUnit(hUnit), hUnit, nSkillId);
    }
}
