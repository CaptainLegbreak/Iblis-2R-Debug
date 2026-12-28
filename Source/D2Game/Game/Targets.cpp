// Source/D2Game/Game/Targets.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Game/GamePrivate.h"


struct Object_140E7F300;
struct Object_140E7F300_1;
struct Object_140E7F4E0;
struct Object_140E7F4E0_1;
struct Object_140E7F720;
struct Object_140E7F720_1;
struct Object_140E7F910;
struct Object_140E7F9F0;
struct Object_140E7F9F0_1;
struct Object_140E7FC10;
struct Object_140E7FC10_1;
struct Object_140E7FC10_2;
struct Object_140E7FEE0;
struct Object_140E80040;
struct Object_140E800B0;
struct Object_140E80150;
struct Object_140E80150_1;

enum
{
    TARGET_LISTNO_NULL = 11,
    TARGET_LISTNO_MAX_REGULAR = 8,
    TARGET_LISTNO_TOTAL = 10,
};

struct Object_140E7F300
{
    char _unk0x00[0x140];
    int nNumClients;                        // 0x140
    char _unk0x144[0x20A4];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E7F300_1
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140E7F4E0
{
    char _unk0x00[0x21E8];
    Object_140E7F4E0_1* ap21E8[1];          // 0x21E8
};
struct Object_140E7F4E0_1
{
    UNIT* hUnit;                            // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140E7F4E0_1* p10;                // 0x10
    Object_140E7F4E0_1* p18;                // 0x18
};
struct Object_140E7F720
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E7F720_1
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140E7F720_1* p10;                // 0x10
    Object_140E7F720_1* p18;                // 0x18
};
struct Object_140E7F910
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E7F9F0
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E7F9F0_1
{
    UNIT* hUnit;                            // 0x00
    char _unk0x08[0x8];
    Object_140E7F9F0_1* p10;                // 0x10
};
struct Object_140E7FC10
{
    char _unk0x00[0x21E8];
    Object_140E7FC10_1* ap21E8[1];          // 0x21E8
};
struct Object_140E7FC10_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140E7FC10_1* p10;                // 0x10
    Object_140E7FC10_2* p18;                // 0x18
};
struct Object_140E7FC10_2
{
    char _unk0x00[0x10];
    Object_140E7FC10_1* p10;                // 0x10
};
struct Object_140E7FEE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140E80040
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E800B0
{
    char _unk0x00[0x21E8];
    void* ap21E8[1];                        // 0x21E8
};
struct Object_140E80150
{
    char _unk0x00[0x21E8];
    Object_140E80150_1* ap21E8[1];          // 0x21E8
};
struct Object_140E80150_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140E80150_1* p10;                // 0x10
};




static void* sub_0000000140E80150(Object_140E80150* ptGame, UNIT* hUnit);


// 0x0000000140E7F300
void GAME_ManageClients(Object_140E7F300* ptGame, UNIT* hUnit, int nArg3)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit && UnitGetType(hUnit) == UNIT_PLAYER);
    if (!ptGame || !hUnit || UnitGetType(hUnit))
        return;
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetTargetListNo(hUnit) == TARGET_LISTNO_NULL);
    if (UnitGetTargetListNo(hUnit) != 11)
        return;
    Object_140E7F300_1** pLocal1 = (Object_140E7F300_1**)(&ptGame->ap21E8[0]);
    int nListNo = 0;
    for (; nListNo < 8; ++nListNo)
    {
        if (!*pLocal1)
            break;
        ++pLocal1;
    }
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame->nNumClients <= TARGET_LISTNO_MAX_REGULAR);
    if (ptGame->nNumClients > 8)
        return;
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(nListNo < TARGET_LISTNO_MAX_REGULAR);
    if (nListNo >= 8)
        return;
    Object_140E7F300_1* pLocal2 = (Object_140E7F300_1*)sub_0000000140E80730(sub_0000000141A00380());
    pLocal2->p00 = hUnit;
    pLocal2->n08 = nArg3;
    *pLocal1 = pLocal2;
    sub_00000001409F5F90(hUnit, nListNo);
}

// 0x0000000140E7F4E0
void sub_0000000140E7F4E0(Object_140E7F4E0* ptGame, UNIT* hUnit, int nArg3, int nListNo)
{
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetTargetListNo(hUnit) == TARGET_LISTNO_NULL);
    if (UnitGetTargetListNo(hUnit) != 11)
        return;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(nListNo < TARGET_LISTNO_MAX_REGULAR);
    if (nListNo >= 8)
        return;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    Object_140E7F4E0_1* ptTargetHead = ptGame->ap21E8[nListNo];
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptTargetHead && ptTargetHead->hUnit);
    if (!ptTargetHead || !ptTargetHead->hUnit)
        return;
    Object_140E7F4E0_1* pLocal1 = (Object_140E7F4E0_1*)sub_0000000140E80730(sub_0000000141A00380());
    pLocal1->hUnit = hUnit;
    pLocal1->n08 = nArg3;
    pLocal1->p10 = ptTargetHead->p10;
    pLocal1->p18 = ptTargetHead;
    if (ptTargetHead->p10)
        ptTargetHead->p10->p18 = pLocal1;
    ptTargetHead->p10 = pLocal1;
    sub_00000001409F5F90(hUnit, nListNo);
}

// 0x0000000140E7F720
void sub_0000000140E7F720(Object_140E7F720* ptGame, UNIT* hUnit, int nArg3, int nListNo)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetTargetListNo(hUnit) == TARGET_LISTNO_NULL);
    if (UnitGetTargetListNo(hUnit) != 11)
        return;
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(nListNo >= TARGET_LISTNO_MAX_REGULAR && nListNo < TARGET_LISTNO_TOTAL);
    if (nListNo < 8 || nListNo >= 10)
        return;
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    Object_140E7F720_1** pLocal1 = (Object_140E7F720_1**)(&ptGame->ap21E8[nListNo]);
    Object_140E7F720_1* pLocal2 = *pLocal1;
    Object_140E7F720_1* pLocal3 = (Object_140E7F720_1*)sub_0000000140E80730(sub_0000000141A00380());
    pLocal3->p00 = hUnit;
    pLocal3->n08 = nArg3;
    *pLocal1 = pLocal3;
    if (pLocal2)
    {
        pLocal3->p10 = pLocal2;
        pLocal2->p18 = pLocal3;
    }
    sub_00000001409F5F90(hUnit, nListNo);
}

// 0x0000000140E7F910
void sub_0000000140E7F910(Object_140E7F910* ptGame)
{
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame);
    if (!ptGame)
        return;
    void*** pLocal1 = (void***)(&ptGame->ap21E8[0]);
    void** pLocal2 = *pLocal1;
    for (int nLocal3 = 0; nLocal3 < 10; ++nLocal3)
    {
        if (pLocal2)
        {
            void* pLocal4 = *pLocal2;
            if (pLocal4)
                sub_0000000140E7F9F0((Object_140E7F9F0*)ptGame, (UNIT*)pLocal4);
        }
        ++pLocal1;
        pLocal2 = *pLocal1;
    }
}

// 0x0000000140E7F9F0
void sub_0000000140E7F9F0(Object_140E7F9F0* ptGame, UNIT* hUnit)
{
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    int nListNo = UnitGetTargetListNo(hUnit);
    if (nListNo == 11)
        return;
    Object_140E7F9F0_1** pLocal1 = (Object_140E7F9F0_1**)(&ptGame->ap21E8[nListNo]);
    Object_140E7F9F0_1* ptTargetHead = *pLocal1;
    if (ptTargetHead)
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        BC_ASSERT(ptTargetHead->hUnit);
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        BC_ASSERT(nListNo > TARGET_LISTNO_MAX_REGULAR || UnitGetType(ptTargetHead->hUnit) == UNIT_PLAYER);
    }
    while (ptTargetHead)
    {
        Object_140E7F9F0_1* pLocal2 = ptTargetHead->p10;
        UNIT* hTarget = ptTargetHead->hUnit;
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
        BC_ASSERT(hTarget);
        if (hTarget)
            sub_00000001409F5F90(hTarget, 11);
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E806E0(pLocal3, ptTargetHead);
        ptTargetHead = pLocal2;
    }
    *pLocal1 = nullptr;
}

// 0x0000000140E7FC10
void sub_0000000140E7FC10(Object_140E7FC10* ptGame, UNIT* hUnit)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    int nLocal1 = UnitGetTargetListNo(hUnit);
    if (nLocal1 == 11)
        return;
    Object_140E7FC10_1* ptTarget = ptGame->ap21E8[nLocal1];
#line 244 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptTarget);
    if (!ptTarget)
        return;
    if (nLocal1 < 8)
    {
        ptTarget = ptTarget->p10;
        while (ptTarget)
        {
            if (ptTarget->p00 == hUnit)
            {
                ptTarget->p18->p10 = ptTarget->p10;
                if (ptTarget->p10)
                    ptTarget->p10->p18 = ptTarget->p18;
                break;
            }
            ptTarget = ptTarget->p10;
        }
    }
    else
    {
        Object_140E7FC10_1* pLocal2 = ptTarget;
        while (ptTarget)
        {
            if (ptTarget->p00 == hUnit)
            {
                if (ptTarget == pLocal2)
                {
                    ptGame->ap21E8[nLocal1] = ptTarget->p10;
                    if (ptTarget->p10)
                        ptTarget->p10->p18 = nullptr;
                }
                else
                {
                    ptTarget->p18->p10 = ptTarget->p10;
                    if (ptTarget->p10)
                        ptTarget->p10->p18 = ptTarget->p18;
                }
                break;
            }
            ptTarget = ptTarget->p10;
        }
    }
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptTarget);
    if (ptTarget)
    {
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140E806E0(pLocal3, ptTarget);
    }
    sub_00000001409F5F90(hUnit, 11);
}

// 0x0000000140E7FEE0
void sub_0000000140E7FEE0(void* ptGame, UNIT* hUnit, int nArg3, int nArg4)
{
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return;
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return;
    Object_140E7FEE0* ptTarget = (Object_140E7FEE0*)sub_0000000140E80150((Object_140E80150*)ptGame, hUnit);
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptTarget);
    if (!ptTarget)
        return;
    if (nArg4 != 0)
    {
        ptTarget->n08 |= nArg3;
        return;
    }
    ptTarget->n08 &= ~nArg3;
}

// 0x0000000140E80040
void* sub_0000000140E80040(Object_140E80040* ptGame)
{
#line 346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame);
    if (!ptGame)
        return nullptr;
    return &ptGame->ap21E8[0];
}

// 0x0000000140E800B0
void* sub_0000000140E800B0(Object_140E800B0* ptGame, int nListNo)
{
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame);
    if (!ptGame)
        return nullptr;
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(nListNo < TARGET_LISTNO_TOTAL);
    if (nListNo >= 10)
        return nullptr;
    return ptGame->ap21E8[nListNo];
}

// 0x0000000140E80150
static void* sub_0000000140E80150(Object_140E80150* ptGame, UNIT* hUnit)
{
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptGame && hUnit);
    if (!ptGame || !hUnit)
        return nullptr;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) && UnitGetType(hUnit) != 1)
        return nullptr;
    int nLocal1 = UnitGetTargetListNo(hUnit);
    if (nLocal1 == 11)
        return nullptr;
    Object_140E80150_1* ptTarget = ptGame->ap21E8[nLocal1];
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Targets.cpp"
    BC_ASSERT(ptTarget);
    if (!ptTarget)
        return nullptr;
    while (ptTarget)
    {
        if (ptTarget->p00 == hUnit)
            return ptTarget;
        ptTarget = ptTarget->p10;
    }
    return nullptr;
}

