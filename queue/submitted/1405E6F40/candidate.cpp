// 0x00000001405E6F40  Source/D2Client/Game/TargetingController.cpp
// iblis: std:c++17
// D2R-only (controller targeting): scores pTarget for the player (0x14018B350, slot 8; with the controller in mode 3
// the player's class slot, and the bound skill's own score 0x14018D870 when that gives none) and, when it has a
// score, keeps it as the best of its target type (TargetingController::GetUnitTargetType, a blz::array of twelve
// {unit id, unit type, score} at +0xC20, array.h line 155) unless the current best still wins (0x140191130).
// Type 2 (objects) must also be in interact range (0x14034BC90). Ends comparing pTarget with pCurrent (0x140191130).
using Size = unsigned long long;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct UNIT
{
    int dwUnitType;                                  // +0x00
};

struct ControllerManager;

struct TargetingBest
{
    int nUnitId;                                     // +0x00
    int nUnitType;                                   // +0x04
    float fScore;                                    // +0x08
};

struct TargetingBestArray
{
    TargetingBest aBest[12];

    TargetingBest& operator[](Size n);   // 0x00000001405EE2F0
};

struct TargetingController
{
    char _unk0x000[0xC20];
    TargetingBestArray tTargets;                        // +0xC20
    int GetUnitTargetType(UNIT* pPlayer, UNIT* pTarget);   // 0x00000001405E9E40
};

float sub_00000001405E6020(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, int nClassId);   // 0x00000001405E6020
ControllerManager* sub_000000014051D4C0();   // 0x000000014051D4C0
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
unsigned int sub_000000014039CF70(UNIT* pUnit);   // 0x000000014039CF70
int sub_00000001405200D0(ControllerManager* pManager, unsigned int nSlot);   // 0x00000001405200D0
int sub_0000000140520030(ControllerManager* pManager, int nSlot);   // 0x0000000140520030
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetUnitClassId(UNIT* pUnit, const char*, int);   // 0x00000001409F3E10
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
float sub_00000001405EAB80(TargetingController* pController, UNIT* pUnit, void* pData, int nSkillId);   // 0x00000001405EAB80
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int sub_00000001409FF940(UNIT* pUnit, UNIT* pTarget);   // 0x00000001409FF940
UNIT* sub_000000014039C750_FindUnit(int nUnitId, int nUnitType);   // 0x000000014039C750
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
bool sub_00000001405E7230(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, UNIT* pOther);   // 0x00000001405E7230
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetUnitId(UNIT* pUnit, const char*, int);   // 0x00000001409F3D30
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x00000001405E6F40
bool sub_00000001405E6F40(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, UNIT* pCurrent)
{
    float fScore = sub_00000001405E6020(pController, pPlayer, pTarget, 8);
    ControllerManager* pManager = sub_000000014051D4C0();
    const unsigned int nSlot = sub_000000014039CF70(pPlayer);
    if (sub_00000001405200D0(pManager, nSlot) == 3)
    {
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
        fScore = sub_00000001405E6020(pController, pPlayer, pTarget, UNITS_GetUnitClassId(pPlayer, __FILE__, __LINE__));
        const int nSkillId = sub_0000000140520030(pManager, nSlot);
        if (fScore == -1.0f && nSkillId != -1)
        {
            fScore = sub_00000001405EAB80(pController, pPlayer, pTarget, nSkillId);
        }
    }

    const int nType = pController->GetUnitTargetType(pPlayer, pTarget);
    if (fScore != -1.0f && (nType != 2 || sub_00000001409FF940(pPlayer, pTarget)))
    {
        UNIT* pBest = sub_000000014039C750_FindUnit(pController->tTargets[nType].nUnitId, pController->tTargets[nType].nUnitType);
        if (!pBest || sub_00000001405E7230(pController, pPlayer, pTarget, pBest))
        {
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
            pController->tTargets[nType].nUnitId = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
            pController->tTargets[nType].nUnitType = pTarget->dwUnitType;
            pController->tTargets[nType].fScore = fScore;
        }
    }

    return sub_00000001405E7230(pController, pPlayer, pTarget, pCurrent);
}
