// Source/D2Game/Ai/AiGeneral.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 41 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer_140077640;
struct D2AiControlStrc;
struct D2AiControlStrc_inC45A0;
struct D2AiControlStrc_inC5260;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2MapAIStrc;
struct D2MinionStrc;
struct D2PoolStrc;
struct IAllocator;
struct Object_140C9ED20;
struct Object_140CC4310;
struct Object_140CC45A0;
struct Object_140CC4750;
struct Object_140CC48E0_1;
struct Object_140CC4A10;
struct Object_140CC4DE0;
struct Object_140CC4DE0_1;
struct Object_140CC5060;
struct Object_140CC5110;
struct Object_140CC5110_1;
struct Object_140CC51D0;
struct Object_140CC5260_1;
struct Object_140CC5440;
struct Object_140CC5580;
struct Object_140CC5640;
struct Object_140CC5640_1;
struct Object_140CC5730;
struct Object_140CC5730_inC5260;
struct Object_140CC5800;
struct Object_140CC5800_1;
struct Object_140CC5800_2;
struct Object_140CC6910;
struct Object_140CC6910_1;
struct Object_140CC6AE0;
struct Object_140CC6AE0_Arg3;
struct Object_140CC6D70;
struct Object_140CC6E50;
struct Object_140CC6F90;
struct Object_140CC7020;
struct Object_140CC71A0;


struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2AiControlStrc_inC45A0
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    Object_140CC45A0* ptParty;              // 0x70
};
struct D2AiControlStrc_inC5260
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730_inC5260* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2MinionStrc
{
    int nGUID;                              // 0x00
    D2MinionStrc* pNext;                    // 0x08
};
struct D2PoolStrc
{
    void Free(void* pMemory);   // 0x0000000140CC65F0
};
struct Object_140CC4310
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
};
struct Object_140CC45A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140CC45A0* p08;                  // 0x08
};
struct Object_140CC4750
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140CC48E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140CC4A10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140CC4DE0
{
    void* _unk0x00[2];
};
struct Object_140CC4DE0_1
{
    void* _unk0x00[2];
};
struct Object_140CC5060
{
    void* _unk0x00[66];
};
struct Object_140CC5110
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140CC5110_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140CC51D0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_140CC5260_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CC5440
{
    Object_140CC5440* p00;                  // 0x00
    Object_140CC5440* p08;                  // 0x08
};
struct Object_140CC5580
{
    Object_140CC5580* p00;                  // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_140CC5640
{
    Object_140CC5640* p00;                  // 0x00
    Object_140CC5640_1* p08;                // 0x08
};
struct Object_140CC5640_1
{
    Object_140CC5640* p00;                  // 0x00
};
struct Object_140CC5730
{
    Object_140CC5730* p00;                  // 0x00
    Object_140CC5730* p08;                  // 0x08
};
struct Object_140CC5730_inC5260
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CC5800
{
    char _unk0x00[0x50];
    Object_140CC5800_1* p50;                // 0x50
    Object_140CC5800_1* p58;                // 0x58
};
struct Object_140CC5800_1
{
    Object_140CC5800_1* p00;                // 0x00
    Object_140CC5800_2* p08;                // 0x08
};
struct Object_140CC5800_2
{
    Object_140CC5800_1* p00;                // 0x00
};
struct Object_140CC6910
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140CC6910_1
{
    Object_140CC6910* p00;              // 0x00
};
struct Object_140CC6AE0
{
    void* _unk0x00[3];
};
struct Object_140CC6AE0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_140CC6D70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140CC6E50
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x23];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    char _unk0x50[0x38];
    unsigned char n88;                  // 0x88
};
struct Object_140CC6F90
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140CC7020
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
};
struct Object_140CC71A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};




static void sub_0000000140CC5800(void* pArg1, Object_140CC5800* pArg2);
static void AIGENERAL_ChangeLeader(UNIT* hUnit, D2AiControlStrc* ptAiControl);
static bool sub_0000000140CC5AF0(void* pArg1, void* pArg2);
static void* sub_0000000140CC6AE0(int* pArg1, int* pArg2, void* pArg3);
void sub_0000000140CC7060(D2GameStrc** pArg1, UNIT* pArg2);
static bool sub_0000000140CC71A0(Object_140CC71A0* pArg1, int nArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CC4310
void sub_0000000140CC4310(void* pArg1, Object_140CC4310* pArg2)
{
    Object_140CC4310* pLocal1 = pArg2;
    if (!pLocal1)
        return;
    if (pLocal1->p78)
        sub_0000000140B3BC30(pLocal1->p78);
    sub_0000000140CC4A10(pArg1, pLocal1->p70);
    sub_0000000140CC5800(pArg1, (Object_140CC5800*)pArg2);
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140CC66B0(pLocal2, pLocal1);
}

// 0x0000000140CC43A0
void AIGENERAL_SetAiControlParam(UNIT* pArg1, int nArg2, int nArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pLocal1)
    {
        switch (nArg2)
        {
        case 1:
            pLocal1->nParam0 = nArg3;
            break;
        case 2:
            pLocal1->nParam1 = nArg3;
            break;
        case 3:
            pLocal1->nParam2 = nArg3;
        }
    }
}

// 0x0000000140CC4420
int AIGENERAL_GetAiControlParam(UNIT* pArg1, int nArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pLocal1)
    {
        switch (nArg2)
        {
        case 1:
            return pLocal1->nParam0;
        case 2:
            return pLocal1->nParam1;
        case 3:
            return pLocal1->nParam2;
        }
        return 0;
    }
    return 0;
}

// 0x0000000140CC44A0
UNIT* AIGENERAL_GetMinionOwner(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
    {
        return 0;
    }
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (!(*(void**)&pLocal1->ptGame))
    {
        return 0;
    }
    return (UNIT*)(SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)(*(void**)&pLocal1->ptGame)), pLocal1->n6C, pLocal1->n68));
}

// 0x0000000140CC4520
void sub_0000000140CC4520(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1) != 1)
    {
        *pArg2 = -1;
        return;
    }
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!(*(void**)&pLocal1->ptGame))
    {
        *pArg2 = -1;
        return;
    }
    *pArg2 = pLocal1->n68;
    *pArg3 = pLocal1->n6C;
}

// 0x0000000140CC45A0
void sub_0000000140CC45A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (UnitGetType(pArg2) != 1)
        return;
    D2AiControlStrc_inC45A0* ptAi = ((D2AiControlStrc_inC45A0*)CMNACCESS_GetMonsterUnk30(pArg2));
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (pLocal1 && UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 447) != nArg3 && UnitGetType(pLocal1) == 1)
    {
        if (pLocal1 == pArg2)
        {
#line 452 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp"
            D2_ASSERT(ptAi->ptParty == nullptr);
        }
        else
        {
            D2AiControlStrc_inC45A0* pLocal2 = ((D2AiControlStrc_inC45A0*)CMNACCESS_GetMonsterUnk30(pLocal1));
            if (pLocal2)
            {
                for (Object_140CC45A0* pLocal3 = pLocal2->ptParty; pLocal3; pLocal3 = pLocal3->p08)
                {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp"
                    D2_ASSERT_TEXT(pLocal3->n00 != UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 459), "partyNode->dwId != UnitGetIdEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Ai\\\\AiGeneral.cpp\", 459u)");
                }
            }
        }
    }
    AIUTIL_ToggleAiControlFlag((D2AiControlStrc*)ptAi, 2, nArg6);
    AIUTIL_ToggleAiControlFlag((D2AiControlStrc*)ptAi, 1, nArg5);
    ptAi->n68 = nArg3;
    ptAi->n6C = nArg4;
    ptAi->p60 = pArg1;
}

// 0x0000000140CC4750
void AIGENERAL_AllocMinionList(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg2) != 1)
    {
        return;
    }
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30(pArg2);
    Object_140CC4750* pLocal2 = (Object_140CC4750*)sub_0000000140CC6880(sub_0000000141A00380());
    pLocal2->n00 = UnitGetIdEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 520);
    if ((*(void**)&pLocal1->ptMinions))
    {
        pLocal2->p08 = (*(void**)&pLocal1->ptMinions);
    }
    (*(void**)&pLocal1->ptMinions) = pLocal2;
}

// 0x0000000140CC47F0
void sub_0000000140CC47F0(UNIT* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
    {
        sub_0000000140735290(pArg2);
        return;
    }
    if (UnitGetType(pLocal1) != 1)
    {
        sub_0000000140735290(pArg2);
        return;
    }
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
    D2GameStrc* pLocal3 = pLocal2->ptGame;
    D2MinionStrc* pLocal4 = pLocal2->ptMinions;
    while (pLocal4)
    {
        D2MinionStrc* pLocal5 = pLocal4->pNext;
        UNIT* pLocal6 = SUNIT_GetServerUnit(pLocal3, 1, pLocal4->nGUID);
        if (pLocal6)
            sub_0000000140735840(pArg2, pLocal6);
        pLocal4 = pLocal5;
    }
    sub_0000000140735290(pArg2);
}

// 0x0000000140CC48E0
void sub_0000000140CC48E0(UNIT* pArg1)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1 != ((void*)pArg1))
    {
        return;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    D2AiControlStrc* pLocal2 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pLocal1);
    Object_140CC48E0_1* pLocal3 = (Object_140CC48E0_1*)(*(void**)&pLocal2->ptMinions);
    void* pLocal4 = (*(void**)&pLocal2->ptGame);
    (*(void**)&pLocal2->ptMinions) = 0;
    while (pLocal3)
    {
        void* pLocal5 = pLocal3->p08;
        void* pLocal6 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal4), 1, pLocal3->n00);
        if (pLocal6)
        {
            sub_0000000140CC45A0((D2GameStrc*)pLocal4, (UNIT*)pLocal6, -1, 1, 0, 0);
        }
        void* pLocal7 = sub_0000000141A00380();
        Free(pLocal7, pLocal3);
        pLocal3 = (Object_140CC48E0_1*)pLocal5;
    }
}

// 0x0000000140CC4A10
void sub_0000000140CC4A10(void* pArg1, void* pArg2)
{
    Object_140CC4A10* pLocal1 = (Object_140CC4A10*)pArg2;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        Free(pLocal3, pLocal1);
        pLocal1 = (Object_140CC4A10*)pLocal2;
    }
}

// 0x0000000140CC4A70
void AIGENERAL_FreeMinionList(UNIT* pArg1)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg1);
    if (!pLocal1)
        return;
    if (UnitGetType(pLocal1) != 1)
        return;
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
    D2MinionStrc* pLocal3 = pLocal2->ptMinions;
    D2MinionStrc* pLocal4 = nullptr;
    int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 546);
    Object_140C9ED20* pLocal6 = (*(Object_140C9ED20**)&pLocal2->ptGame);
    while (pLocal3)
    {
        if (pLocal3->nGUID == nLocal5)
        {
            if (pLocal4)
                pLocal4->pNext = pLocal3->pNext;
            else
                pLocal2->ptMinions = pLocal3->pNext;
            void* pLocal7 = SUNIT_GetServerUnit((D2GameStrc*)pLocal6, 1, pLocal3->nGUID);
            if (pLocal7)
                sub_0000000140CC45A0((D2GameStrc*)pLocal6, (UNIT*)pLocal7, -1, 1, 0, 0);
            void* pLocal8 = sub_0000000141A00380();
            Free(pLocal8, pLocal3);
            break;
        }
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->pNext;
    }
}

// 0x0000000140CC4BE0
void AIGENERAL_GetAiControlInfo(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5, void** pArg6)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 != 1)
    {
        *pArg2 = -1;
        return;
    }
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (pLocal2->n6C != 1)
    {
        *pArg2 = -1;
        return;
    }
    *pArg2 = pLocal2->n68;
    *pArg3 = pLocal2->n6C;
    *pArg4 = AIUTIL_CheckAiControlFlag(pLocal2, 1);
    *pArg5 = AIUTIL_CheckAiControlFlag(pLocal2, 2);
    *pArg6 = (*(void**)&pLocal2->ptMinions);
    pLocal2->n68 = -1;
    (*(void**)&pLocal2->ptMinions) = nullptr;
}

// 0x0000000140CC4CD0
void sub_0000000140CC4CD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    if (!pArg2)
        return;
    D2AiControlStrc* pLocal1;
    switch (UnitGetType(pArg2))
    {
    case 1:
        pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
        sub_0000000140CC4A10(pArg1, (*(void**)&pLocal1->ptMinions));
        sub_0000000140CC45A0((D2GameStrc*)pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
        (*(void**)&pLocal1->ptMinions) = pArg7;
    }
}

// 0x0000000140CC4D70
void sub_0000000140CC4D70(void* pArg1, void* pArg2)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n88;
        int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 848);
        sub_0000000140CC7990(pLocal2, &nLocal3);
    }
}

// 0x0000000140CC4DE0
int sub_0000000140CC4DE0(void* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return 0;
    Object_140CC4DE0 tLocal2;
    Object_140CC4DE0_1 tLocal3;
    tLocal3 = *(Object_140CC4DE0_1*)sub_0000000140CC6C60(&tLocal2, &pArg1, &pArg2);
    Object_140CC4DE0_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140CC7960(&pLocal1->n88);
    void* pLocal6 = sub_0000000140CC7920(&pLocal1->n88);
    void* pLocal7 = ((void*(*)(void*, void*, Object_140CC6AE0_Arg3))sub_0000000140CC6AE0)(pLocal6, pLocal5, *(Object_140CC6AE0_Arg3*)(&tLocal4));
    void* pLocal8 = &pLocal1->n88;
    sub_0000000140958E90(pLocal8, pLocal7, sub_0000000140CC7960(&pLocal1->n88));
    return ((int(*)(void*))sub_00000001403D26B0)(sub_000000014068C050(&pLocal1->n88));
}

// 0x0000000140CC4F20
void sub_0000000140CC4F20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
    {
        sub_0000000140CC6F30(pArg3);
        return;
    }
    void* pLocal2 = &pLocal1->n88;
    int* pLocal3 = (int*)sub_0000000140CC7920(pLocal2);
    for (int* pLocal4 = (int*)sub_0000000140CC7960(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        int nLocal5 = *pLocal3;
        UNIT* pLocal6 = SUNIT_GetServerUnit(pArg1, 1, nLocal5);
        if (sub_0000000140CC5AF0(pArg2, pLocal6))
            sub_0000000140CC7270(pArg3, pLocal6);
    }
    sub_0000000140CC6F30(pArg3);
}

// 0x0000000140CC5010
int sub_0000000140CC5010(void* pArg1)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return ((int(*)(void*))sub_00000001403D26B0)(sub_000000014068C050(&pLocal1->n88));
}

// 0x0000000140CC5060
void sub_0000000140CC5060(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    if (!sub_0000000140CC5010(pArg2))
        return;
    Object_140CC5060 tLocal1;
    Object_140CC5060* pLocal2 = &tLocal1;
    void* pLocal3;
    void* pLocal4 = sub_0000000140CC6330(pLocal2, sub_0000000140CC6C30(&pLocal3, &pArg1));
    D2GameStrc* pLocal5 = pArg1;
    sub_0000000140CC4F20(pLocal5, pArg2, pLocal4);
    sub_0000000140CC4DE0(pArg1, pArg2);
}

// 0x0000000140CC5110
void sub_0000000140CC5110(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC5110_1* pArg3)
{
    Object_140CC5110* pLocal1 = (Object_140CC5110*)sub_0000000140CC5440(pArg1, pArg2);
    memcpy(&pLocal1->n10, &pArg3->n10, 24);
    sub_0000000140CC5730(pArg2, 0, (Object_140CC5730*)pLocal1);
}

// 0x0000000140CC5180
void sub_0000000140CC5180(void* pArg1, void* pArg2)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    while ((*(void**)&pLocal1->p58))
    {
        sub_0000000140CC5640((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
}

// 0x0000000140CC51D0
void* sub_0000000140CC51D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, nArg3, nArg4);
    if (!pLocal1)
    {
        Object_140CC51D0 tLocal2;
        memset(&tLocal2, 0, 40);
        tLocal2.n10 = nArg3;
        sub_0000000140CC5110((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140CC5110_1*)(&tLocal2));
    }
    return AIGENERAL_GetAiCommandFromParam((UNIT*)pArg2, nArg3, nArg4);
}

// 0x0000000140CC5260
void sub_0000000140CC5260(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC5260_1* pArg3)
{
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1)
        return;
    if (UnitGetType(pLocal1) != 1)
        return;
    D2AiControlStrc_inC5260* pLocal2 = (D2AiControlStrc_inC5260*)CMNACCESS_GetMonsterUnk30(pLocal1);
    if (!pLocal2)
        return;
    D2MinionStrc* pLocal3 = pLocal2->ptMinions;
    while (pLocal3)
    {
        UNIT* pLocal4 = SUNIT_GetServerUnit(pLocal2->ptGame, 1, pLocal3->nGUID);
        if (pLocal4)
        {
            Object_140CC5730_inC5260* pLocal5 = (Object_140CC5730_inC5260*)sub_0000000140CC5440(pArg1, pLocal4);
            if (pLocal5)
            {
                memcpy(&pLocal5->n10, (const void*)(&pArg3->n10), 24);
                sub_0000000140CC5730(pLocal4, 0, (Object_140CC5730*)pLocal5);
            }
        }
        pLocal3 = pLocal3->pNext;
    }
}

// 0x0000000140CC5370
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT* pUnit)
{
    D2AiControlStrc* pAiControl = CMNACCESS_GetMonsterUnk30(pUnit);
    return &pAiControl->pMapAi;
}

// 0x0000000140CC53A0
void sub_0000000140CC53A0(void* pArg1)
{
    void* pLocal1 = CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!AIUTIL_CheckAiControlFlag((D2AiControlStrc*)pLocal1, 1))
    {
        return;
    }
    if (AIUTIL_CheckAiControlFlag((D2AiControlStrc*)pLocal1, 2))
    {
        AIGENERAL_ChangeLeader((UNIT*)pArg1, (D2AiControlStrc*)pLocal1);
        return;
    }
    sub_0000000140CC48E0((UNIT*)pArg1);
}

// 0x0000000140CC5410
int sub_0000000140CC5410(UNIT* pArg1)
{
    return CMNACCESS_GetMonsterUnk30(pArg1)->n80;
}

// 0x0000000140CC5440
void* sub_0000000140CC5440(void* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return nullptr;
    Object_140CC5440* pLocal2 = (Object_140CC5440*)sub_0000000140CC67F0(sub_0000000141A00380());
    if (!(*(Object_140CC5440**)&pLocal1->p58))
    {
        (*(Object_140CC5440**)&pLocal1->p58) = pLocal2;
        (*(Object_140CC5440**)&pLocal1->p50) = pLocal2;
        pLocal2->p00 = pLocal2;
        pLocal2->p08 = pLocal2;
    }
    else
    {
        if ((*(Object_140CC5440**)&pLocal1->p58) == (*(Object_140CC5440**)&pLocal1->p50))
            (*(Object_140CC5440**)&pLocal1->p58) = pLocal2;
        pLocal2->p00 = (*(Object_140CC5440**)&pLocal1->p50);
        pLocal2->p08 = (*(Object_140CC5440**)&pLocal1->p50)->p08;
        (*(Object_140CC5440**)&pLocal1->p50)->p08 = pLocal2;
        pLocal2->p08->p00 = pLocal2;
    }
    return pLocal2;
}

// 0x0000000140CC5540
D2AiCmdStrc* sub_0000000140CC5540(UNIT* pArg1)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return nullptr;
    return (D2AiCmdStrc*)((*(void**)&pLocal1->p50));
}

// 0x0000000140CC5580
D2AiCmdStrc* AIGENERAL_GetAiCommandFromParam(UNIT* pArg1, int nArg2, int nArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return nullptr;
    Object_140CC5580* pLocal2 = (*(Object_140CC5580**)&pLocal1->p50);
    if (!pLocal2)
        return nullptr;
    Object_140CC5580* pLocal3 = pLocal2->p00;
    while (pLocal3->n10 != nArg2 && pLocal3 != pLocal2)
    {
        pLocal3 = pLocal3->p00;
    }
    if (pLocal3->n10 != nArg2)
        pLocal3 = nullptr;
    else if (nArg3 != 0)
        (*(Object_140CC5580**)&pLocal1->p50) = pLocal3;
    return (D2AiCmdStrc*)(pLocal3);
}

// 0x0000000140CC5640
void sub_0000000140CC5640(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg2);
    if (!pLocal1)
        return;
    Object_140CC5640* pLocal2 = (*(Object_140CC5640**)&pLocal1->p50);
    if (!pLocal2)
        return;
    if (pLocal2 != pLocal2->p00)
    {
        if (pLocal1->p58 == pLocal2)
            pLocal1->p58 = pLocal2->p00;
        (*(Object_140CC5640**)&pLocal1->p50) = pLocal2->p00;
        pLocal2->p08->p00 = pLocal2->p00;
        pLocal2->p00->p08 = pLocal2->p08;
    }
    else
    {
        pLocal1->p58 = nullptr;
        (*(Object_140CC5640**)&pLocal1->p50) = nullptr;
    }
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140CC6560(pLocal3, pLocal2);
}

// 0x0000000140CC5730
void sub_0000000140CC5730(UNIT* pArg1, int nArg2, Object_140CC5730* pArg3)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    if (!pLocal1)
        return;
    if (pArg3)
    {
        pLocal1->p50 = pArg3;
        return;
    }
    Object_140CC5730* pLocal2 = pLocal1->p50;
    if (!pLocal2)
        return;
    if (nArg2 < 0)
    {
        while (nArg2 != 0)
        {
            pLocal2 = pLocal2->p08;
            ++nArg2;
        }
    }
    else
    {
        while (nArg2 != 0)
        {
            pLocal2 = pLocal2->p00;
            --nArg2;
        }
    }
    pLocal1->p50 = pLocal2;
}

// 0x0000000140CC5800
static void sub_0000000140CC5800(void* pArg1, Object_140CC5800* pArg2)
{
    Object_140CC5800* pLocal1 = pArg2;
    while (pLocal1->p58)
    {
        Object_140CC5800_1* pLocal2 = pLocal1->p50;
        if (!pLocal2)
            break;
        if (pLocal2 != pLocal2->p00)
        {
            if (pLocal1->p58 == pLocal2)
                pLocal1->p58 = pLocal2->p00;
            pLocal1->p50 = pLocal2->p00;
            pLocal2->p08->p00 = pLocal2->p00;
            pLocal2->p00->p08 = pLocal2->p08;
        }
        else
        {
            pLocal1->p58 = nullptr;
            pLocal1->p50 = nullptr;
        }
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140CC6560(pLocal3, pLocal2);
    }
}

// 0x0000000140CC5900
static void AIGENERAL_ChangeLeader(UNIT* hUnit, D2AiControlStrc* ptAiControl)
{
    if (!ptAiControl->ptMinions)
        return;
    D2GameStrc* ptGame = ptAiControl->ptGame;
    UNIT* hLeader = nullptr;
    D2MinionStrc* ptMinion = ptAiControl->ptMinions;
    while (ptMinion)
    {
        hLeader = SUNIT_GetServerUnit(ptGame, 1, ptMinion->nGUID);
        if (hLeader)
            break;
        ptMinion = ptMinion->pNext;
    }
    if (!ptMinion)
        return;
    int nLeaderGUID = ptMinion->nGUID;
    D2MinionStrc* ptOld = ptAiControl->ptMinions;
    ptAiControl->ptMinions = nullptr;
    sub_0000000140CC45A0(ptGame, hLeader, nLeaderGUID, 1, 1, 1);
    sub_0000000140CC45A0(ptGame, hUnit, nLeaderGUID, 1, 0, 0);
    AIGENERAL_AllocMinionList(ptGame, hLeader, hUnit);
    while (ptOld)
    {
        D2MinionStrc* ptNext = ptOld->pNext;
        UNIT* hMinion = SUNIT_GetServerUnit(ptGame, 1, ptOld->nGUID);
        if (hMinion && hMinion != hLeader)
        {
            sub_0000000140CC45A0(ptGame, hMinion, nLeaderGUID, 1, 0, 0);
            AIGENERAL_AllocMinionList(ptGame, hLeader, hMinion);
        }
        ((D2PoolStrc*)sub_0000000141A00380())->Free(ptOld);
        ptOld = ptNext;
    }
}

// 0x0000000140CC5AF0
static bool sub_0000000140CC5AF0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    if (UnitIsDead((UNIT*)pArg2))
    {
        return false;
    }
    return AIGENERAL_GetMinionOwner((UNIT*)pArg2) == pArg1;
}

// 0x0000000140CC6910
void* sub_0000000140CC6910(void* pArg1)
{
    Object_140CC6910_1* pLocal2 = (Object_140CC6910_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(160, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 160, 16));
    __stosb((unsigned char*)pLocal4, 0, 160);
    void* pLocal1 = sub_0000000140CC6E50((Object_140CC6E50*)pLocal4);
    return pLocal1;
}

// 0x0000000140CC6AE0
static void* sub_0000000140CC6AE0(int* pArg1, int* pArg2, void* pArg3)
{
    Object_140CC6AE0 tLocal1;
    ((void*(*)(void*, void*))sub_0000000140CC6D70)(&tLocal1, sub_0000000140CC6AA0(pArg1, pArg2));
    int* pLocal2 = (int*)sub_0000000140CC7940(&tLocal1);
    int* pLocal3 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140CC71A0((Object_140CC71A0*)pArg3, *pArg1))
        {
            if (pLocal3 != pArg1)
                *pLocal3 = *(int*)sub_000000014055BF70(pArg1);
            ++pLocal3;
        }
        else
        {
            *pLocal2 = *(int*)sub_000000014055BF70(pArg1);
            ++pLocal2;
        }
    }
    sub_0000000140942120(sub_0000000140CC7940(&tLocal1), pLocal2, pLocal3);
    int* pLocal4 = pLocal3;
    sub_0000000140CC6F90((Object_140CC6F90*)(&tLocal1));
    return pLocal4;
}

// 0x0000000140CC6D70
void* sub_0000000140CC6D70(Object_140CC6D70* pArg1, unsigned long long nArg2)
{
    sub_00000001409441C0(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000140956280(pLocal1, (void*)nArg2);
    sub_000000014093DA00(pLocal2, (int*)pLocal2 + (nArg2));
    pArg1->p00 = pLocal2;
    pArg1->p08 = (void*)nArg2;
    return pArg1;
}

// 0x0000000140CC6E50
void* sub_0000000140CC6E50(Object_140CC6E50* pArg1)
{
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 4;
    sub_0000000140CC6E20(&pArg1->n20);
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    sub_0000000140945410(&pArg1->n88);
    return pArg1;
}

// 0x0000000140CC6F90
void sub_0000000140CC6F90(Object_140CC6F90* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F4C0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140396920(pLocal2, pArg1->p00);
}

// 0x0000000140CC7020
void sub_0000000140CC7020(Object_140CC7020* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n88));
    sub_0000000140CC7000(&pArg1->n20);
}

// 0x0000000140CC7060
void sub_0000000140CC7060(D2GameStrc** pArg1, UNIT* pArg2)
{
    SUNITDMG_KillMonster(*pArg1, pArg2, nullptr, 1);
}

// 0x0000000140CC71A0
static bool sub_0000000140CC71A0(Object_140CC71A0* pArg1, int nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p00), 1, nArg2);
    return sub_0000000140CC5AF0(pArg1->p08, pLocal1);
}

