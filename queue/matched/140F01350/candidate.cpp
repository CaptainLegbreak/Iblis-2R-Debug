// Lets a pet walk to what it goes for: up to it when it must hit it, or as near as its skill needs, and away again when it is too near.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2PetAiParamsStrc
{
    char _unk0x000[0x3C];
    int nMinDistanceSq;                     // 0x03C
    int nMaxDistanceSq;                     // 0x040
};
struct D2PetGoalStrc
{
    UNIT* hTarget;                          // 0x000
    char _unk0x008[0x1C];
    unsigned char eGoal;                    // 0x024
};

int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
bool sub_0000000140F00250(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140F00250
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
bool sub_0000000140F000A0(D2GameStrc*, UNIT*, int, int, int, unsigned char, int, unsigned char, int);   // 0x0000000140F000A0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140F01350
int AIPET_MoveToGoal(D2GameStrc* ptGame, UNIT* hPet, D2PetAiParamsStrc* ptParams, D2PetGoalStrc* ptGoal)
{
    const int nFar = 36;
    switch (ptGoal->eGoal)
    {
    case 4:
    case 12:
        if (ptGoal->hTarget)
        {
            int nDistance = sub_0000000140CC37F0(hPet, ptGoal->hTarget);
            const int nNear = 16;
            if (nDistance > nNear || !UNITS_IsInMeleeRange(hPet, ptGoal->hTarget, 0, nullptr))
            {
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
                bool bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hPet, __FILE__, __LINE__), 15) && nDistance > nFar ? true : false;
                if (sub_0000000140F00250(ptGame, hPet, ptGoal->hTarget, bRun ? 1 : 0))
                    return 0;
                return 2;
            }
        }
        break;
    case 5:
    case 11:
    {
        int nDistance = sub_0000000140CC37F0(hPet, ptGoal->hTarget);
        if (nDistance > ptParams->nMaxDistanceSq || UNITS_TestCollisionWithUnit(hPet, ptGoal->hTarget, 4))
        {
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
            bool bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hPet, __FILE__, __LINE__), 15) && nDistance > nFar;
            if (sub_0000000140F00250(ptGame, hPet, ptGoal->hTarget, bRun ? 1 : 0))
                return 0;
            return 2;
        }
        else if (nDistance < ptParams->nMinDistanceSq)
        {
            int nMissing = ptParams->nMinDistanceSq - nDistance;
            if (sub_0000000140F000A0(ptGame, hPet, UnitGetGameX(ptGoal->hTarget), UnitGetGameY(ptGoal->hTarget), 0, (unsigned char)nMissing, 0, 0, 0))
                return 0;
            return 2;
        }
        break;
    }
    }
    return 1;
}
