// Sets up how a pet behaves with plain values, and collects what its owner's side has for it.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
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

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, D2SearchCallback, D2PetSearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EFFB90
void AIPET_InitDefaultParams(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2PetAiParamsStrc* ptParams)
{
    *ptParams = D2PetAiParamsStrc{};
    ptParams->nMaxDistanceSq = 784;
    ptParams->nTeleportDistanceSq = 2500;
    ptParams->nTeleportDelay = 60;
    ptParams->n0C = 0;
    if (hOwner && UnitGetType(hOwner) == 0)
    {
        D2PetSearchStrc tSearch;
        tSearch.hPet = hPet;
        tSearch.ptParams = ptParams;
        sub_0000000140D77FF0(ptGame, hOwner, sub_0000000140EFF1E0, &tSearch, false);
    }
}
