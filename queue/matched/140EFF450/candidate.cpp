// Sets up how a pet behaves from its row in the monsters' table, its own state and that of its owner.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int nParam0;                            // 0x044
    int nParam1;                            // 0x048
    int nParam2;                            // 0x04C
};
struct D2MonStatsTxt
{
    char _unk0x000[0x90];
    short anAiParams1[3];                   // 0x090
    short anAiParams2[3];                   // 0x096
    short anAiParams3[3];                   // 0x09C
    short anAiParams4[3];                   // 0x0A2
    short anAiParams5[3];                   // 0x0A8
    short anAiParams6[3];                   // 0x0AE
    short anAiParams7[3];                   // 0x0B4
};
struct D2MonStats2Txt;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    char _unk0x018[0x8];
    int nDistance;                          // 0x020
    int bCombat;                            // 0x024
    D2MonStatsTxt* ptStats;                 // 0x028
    D2MonStats2Txt* ptStats2;               // 0x030
};
struct D2PetSkillsStrc
{
    unsigned long long an00[53];            // 0x00

    D2PetSkillsStrc();   // 0x0000000140F0B960
};
struct D2PetAiParamsStrc
{
    int nMaxDistanceSq = 784;               // 0x00
    int nTeleportDistanceSq = 2500;         // 0x04
    int nTeleportDelay = 60;                // 0x08
    int n0C = 0;                            // 0x0C
    int n10 = 0;                            // 0x10
    unsigned short n14 = 0;                 // 0x14
    int n18 = 0;                            // 0x18
    bool b1C = false;                       // 0x1C
    int n20 = 0;                            // 0x20
    int n24 = 16;                           // 0x24
    unsigned char n28 = 0;                  // 0x28
    int n2C = 0;                            // 0x2C
    int n30 = 0;                            // 0x30
    int n34 = 225;                          // 0x34
    int n38 = 0;                            // 0x38
    int n3C = 25;                           // 0x3C
    int n40 = 625;                          // 0x40
    int n44 = 0;                            // 0x44
    int n48 = 0;                            // 0x48
    int n4C = 0;                            // 0x4C
    UNIT* hTarget = nullptr;                // 0x50
    int n58 = -1;                           // 0x58
    int n5C = 0;                            // 0x5C
    int n60 = 0;                            // 0x60
    int nLifePercent = 0;                   // 0x64
    int nOwnerLifePercent = 0;              // 0x68
    int n6C = 0;                            // 0x6C
    int n70 = 0;                            // 0x70
    D2PetSkillsStrc tSkills;                // 0x78

    D2PetAiParamsStrc& operator=(D2PetAiParamsStrc&& tOther);   // 0x0000000140F0C400
    ~D2PetAiParamsStrc();   // 0x0000000140F0C260
};
struct D2PetSearchStrc
{
    UNIT* hPet;                             // 0x00
    D2PetAiParamsStrc* ptParams;            // 0x08
};
typedef void (*D2SearchCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hFound, D2PetSearchStrc* pSearch);
void sub_0000000140EFF1E0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hFound, D2PetSearchStrc* pSearch);   // 0x0000000140EFF1E0
// iblis: differs the records it takes are written out in this unit

const int& sub_0000000140502C70(const int&, const int&, const int&);   // 0x0000000140502C70
// iblis: differs the records it takes are written out in this unit
int sub_0000000140F0AA20(int);   // 0x0000000140F0AA20
int sub_0000000140F0AA10(int);   // 0x0000000140F0AA10
UNIT* sub_0000000140EFF030(D2GameStrc*, UNIT*);   // 0x0000000140EFF030
unsigned char sub_0000000140EFF0D0(UNIT*, int);   // 0x0000000140EFF0D0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, D2SearchCallback, D2PetSearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EFF450
void AIPET_InitParamsFromStats(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2AiTickStrc* ptTick, D2PetAiParamsStrc* ptParams)
{
    *ptParams = D2PetAiParamsStrc{};
    if (ptTick->ptStats)
    {
        ptParams->nMaxDistanceSq = ptTick->ptStats->anAiParams1[0] * ptTick->ptStats->anAiParams1[0];
        ptParams->nTeleportDistanceSq = ptTick->ptStats->anAiParams1[1] * ptTick->ptStats->anAiParams1[1];
        ptParams->nTeleportDelay = ptTick->ptStats->anAiParams1[2];
        ptParams->n0C = ptTick->ptStats->anAiParams2[0];
        ptParams->n10 = ptTick->ptStats->anAiParams2[1];
        ptParams->n14 = ptTick->ptStats->anAiParams2[2];
        ptParams->n18 = sub_0000000140502C70(ptTick->ptStats->anAiParams3[0], sub_0000000140F0AA20(0), sub_0000000140F0AA20(2));
        ptParams->b1C = ptTick->ptStats->anAiParams3[1];
        ptParams->n20 = sub_0000000140502C70(ptTick->ptStats->anAiParams3[2], sub_0000000140F0AA10(0), sub_0000000140F0AA10(1));
        ptParams->n24 = ptTick->ptStats->anAiParams4[0];
        ptParams->n28 = (unsigned char)sub_0000000140502C70(ptTick->ptStats->anAiParams4[1], 0, 13);
        ptParams->n2C = ptTick->ptStats->anAiParams4[2];
        ptParams->n30 = ptTick->ptStats->anAiParams5[0] * ptTick->ptStats->anAiParams5[0];
        ptParams->n34 = ptTick->ptStats->anAiParams5[1] * ptTick->ptStats->anAiParams5[1];
        ptParams->n38 = ptTick->ptStats->anAiParams5[2];
        ptParams->n3C = ptTick->ptStats->anAiParams6[0] * ptTick->ptStats->anAiParams6[0];
        ptParams->n40 = ptTick->ptStats->anAiParams6[1] * ptTick->ptStats->anAiParams6[1];
        ptParams->n44 = ptTick->ptStats->anAiParams6[2];
        ptParams->n48 = ptTick->ptStats->anAiParams7[0];
        ptParams->n4C = ptTick->ptStats->anAiParams7[1];
    }
    ptParams->hTarget = sub_0000000140EFF030(ptGame, hPet);
    ptParams->n58 = ptTick->ptAiControl->nParam0;
    ptParams->n5C = ptTick->ptAiControl->nParam1;
    ptParams->n60 = ptTick->ptAiControl->nParam2;
    sub_0000000140EFF0D0(hPet, 0);
    ptParams->nLifePercent = sub_00000001409F8B50(hPet);
    if (hOwner)
    {
        ptParams->nOwnerLifePercent = sub_00000001409F8B50(hOwner);
        if (UnitGetType(hOwner) == 0)
        {
            D2PetSearchStrc tSearch;
            tSearch.hPet = hPet;
            tSearch.ptParams = ptParams;
            sub_0000000140D77FF0(ptGame, hOwner, sub_0000000140EFF1E0, &tSearch, false);
        }
    }
}
