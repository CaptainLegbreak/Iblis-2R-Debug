// Source/D2Client/Game/RosterPets.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 28 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "D2Client/GamePrivate.h"


struct D2ClientEntryStrc;
struct D2PetTypeTxt;
struct D2RosterPetStrc;
struct IAllocator_415AEB00;
struct Interface_140511A50;
struct Object_140510FF0;
struct Object_140510FF0_1;
struct Object_140511120;
struct Object_140511260;
struct Object_140511370;
struct Object_1405117D0;
struct Object_1405117D0_1;
struct Object_140511940;
struct Object_140511940_1;
struct Object_140511A50;
struct Object_140511AD0;
struct Object_140511BF0;
struct Object_140511BF0_1;
struct Object_140511DA0;
struct Object_140511F60;
struct Object_140511FB0;
struct Object_140511FB0_1;
struct Object_140511FB0_RosterPetsCountOfType;
struct Object_140511FB0_ROSTERPETS_FindPetIdByOwner;
struct Object_140511FB0_WARDENCLIENT_UpdateOwnerPetFlags;
struct Object_140511FB0_in11710;
struct Object_140511FB0_in117D0;


typedef void (*Fn_140511710)(void*, void*, void*);
typedef void (*Fn_1405117D0)(void*, void*, void*);
typedef void* (*Fn_140511AD0)(void*, int, int);
typedef void (*Fn_140511DA0)(void*, void*);
typedef void (*Fn_140511FB0)(void*, void*);
struct D2ClientEntryStrc
{
    int nValues[3];                         // 0x00
};
struct D2PetTypeTxt
{
    int _unk0x00;
    unsigned char an04[1];                  // 0x04
};
struct D2RosterPetStrc
{
    short nClassId;                         // 0x00
    short unk0x02;                          // 0x02
    int nType;                              // 0x04
    int n08;                                // 0x08
    int dwOwnerId;                          // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int bDead;                              // 0x20
    int tEntry;                             // 0x24
    short n28;                              // 0x28
    unsigned short n2A;                     // 0x2A
    Object_140511FB0* p30;                  // 0x30
};
struct IAllocator_415AEB00
{
    Object_140511FB0_1* pVtbl;              // 0x00
};
struct Interface_140511A50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Object_140510FF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140510FF0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511120
{
    short n00;                          // 0x00
    char _unk0x02[0xA];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};
struct Object_140511260
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};
struct Object_140511370
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    int n1C;                            // 0x1C
    char _unk0x20[0x10];
    void* p30;                          // 0x30
};
struct Object_1405117D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405117D0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511940
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511940_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511A50
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140511AD0
{
    char _unk0x00[0x8];
    Fn_140511AD0 p08;                       // 0x08
};
struct Object_140511BF0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_140511BF0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140511DA0
{
    char _unk0x00[0x20];
    Fn_140511DA0 p20;                       // 0x20
};
struct Object_140511F60
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x24];
    void* p30;                          // 0x30
};
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x24];
    Object_140511FB0* p30;                  // 0x30
};
struct Object_140511FB0_1
{
    char _unk0x00[0x20];
    Fn_140511FB0 p20;                       // 0x20
};
struct Object_140511FB0_RosterPetsCountOfType
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0_RosterPetsCountOfType* p30;                  // 0x30
};
struct Object_140511FB0_ROSTERPETS_FindPetIdByOwner
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_140511FB0_ROSTERPETS_FindPetIdByOwner* p30;                  // 0x30
};
struct Object_140511FB0_WARDENCLIENT_UpdateOwnerPetFlags
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0_WARDENCLIENT_UpdateOwnerPetFlags* p30;                  // 0x30
};
struct Object_140511FB0_in11710
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0_in11710* p30;                  // 0x30
};
struct Object_140511FB0_in117D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0_in117D0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
// iblis: differs this file reads it as another type


void sub_0000000140511710(UNIT* pArg1, Fn_140511710 pArg2, void* pArg3);   // 0x0000000140511710
// iblis: differs the caller's types
void sub_00000001405117D0(UNIT* pArg1, Fn_1405117D0 pArg2, void* pArg3, int nArg4, unsigned char nArg5);   // 0x00000001405117D0
// iblis: differs the caller's types

static D2RosterPetStrc* sub_0000000140511F60(int nArg1);
static void sub_0000000140511FB0(int nArg1);


// 0x0000000140510CD0
int ROSTERPETS_GetPetOwnerRelation(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        int nLocal2 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 240);
        if (pLocal1->dwOwnerId == nLocal2)
            return 1;
        unsigned short nLocal3 = ROSTER_GetEntryIndex((Object_14050B300*)(ROSTER_FindRosterUnitById(nLocal2)));
        if (nLocal3 != 0xFFFF && nLocal3 == ROSTER_GetEntryIndex((Object_14050B300*)(ROSTER_FindRosterUnitById(pLocal1->dwOwnerId))))
            return 2;
    }
    return 0;
}

// 0x0000000140510D90
int ROSTERPETS_GetPetRelation(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        int nLocal2 = pLocal1->nType;
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex()));
        D2PetTypeTxt* pLocal4 = (D2PetTypeTxt*)((unsigned long long)sub_0000000140512730(nLocal3, nLocal2));
        if (!pLocal4)
            return 3;
        if (!(pLocal4->an04[0] & gdwBitMasks[4]))
            return 3;
        int nLocal5 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 278);
        if (pLocal1->dwOwnerId == nLocal5)
            return 1;
        unsigned short nLocal6 = ROSTER_GetEntryIndex((Object_14050B300*)(ROSTER_FindRosterUnitById(nLocal5)));
        if (nLocal6 != 0xFFFF && nLocal6 == ROSTER_GetEntryIndex((Object_14050B300*)(ROSTER_FindRosterUnitById(pLocal1->dwOwnerId))))
            return 2;
    }
    return 0;
}

// 0x0000000140510ED0
D2ClientEntryStrc* sub_0000000140510ED0_GetPetEntry(int nUnitId)
{
    D2RosterPetStrc* pPet = sub_0000000140511F60(nUnitId);
    if (pPet)
    {
        return (D2ClientEntryStrc*)&pPet->tEntry;
    }
    return 0;
}

// 0x0000000140510F10
int ROSTERPETS_IsPetFriendly(UNIT* pArg1, UNIT* pArg2)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 312));
    if (!pArg2 || !pArg1)
        return 1;
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 318);
    if (!pLocal1)
    {
        if (UnitGetType(pArg1) == 1 && UnitGetType(pArg2) == 1 && sub_0000000140910CB0(pArg1, pArg2))
            return 0;
        return 1;
    }
    if (pLocal1->dwOwnerId == nLocal2)
        return 0;
    return ROSTER_IsHostileRelation(nLocal2, pLocal1->dwOwnerId);
}

// 0x0000000140510FF0
int RosterPetsCountOfType(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    Object_140511FB0_RosterPetsCountOfType* pLocal1 = (Object_140511FB0_RosterPetsCountOfType*)(g_0000000149D809E8);
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 342);
    int nLocal3 = 0;
    int nLocal4 = 0;
    Object_140510FF0* pLocal5 = (Object_140510FF0*)((unsigned long long)sub_0000000140512730(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
    if (pLocal5)
        nLocal4 = pLocal5->n08;
    while (pLocal1)
    {
        if (pLocal1->n0C == nLocal2)
        {
            if (pLocal1->n04 == nArg2)
                ++nLocal3;
            else if (nArg3 && nLocal4 != 0)
            {
                int nLocal6 = pLocal1->n04;
                unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
                Object_140510FF0_1* pLocal8 = (Object_140510FF0_1*)((unsigned long long)sub_0000000140512730(nLocal7, nLocal6));
                if (pLocal8 && pLocal8->n08 == nLocal4)
                    ++nLocal3;
            }
        }
        pLocal1 = pLocal1->p30;
    }
    return nLocal3;
}

// 0x0000000140511120
int RosterPetsCountOfMonsterClass(void* pArg1, short nArg2)
{
    Object_140511120* pLocal2 = (Object_140511120*)(*(Object_140511FB0**)&g_0000000149D809E8);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 381);
    int nLocal1 = 0;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2 && pLocal2->n0C == nLocal3)
        {
            ++nLocal1;
        }
        pLocal2 = (Object_140511120*)pLocal2->p30;
    }
    return nLocal1;
}

// 0x00000001405111B0
int ROSTERPETS_FindPetIdByOwner(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return -1;
    Object_140511FB0_ROSTERPETS_FindPetIdByOwner* pLocal1 = (*(Object_140511FB0_ROSTERPETS_FindPetIdByOwner**)&g_0000000149D809E8);
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 404);
    while (pLocal1)
    {
        if (pLocal1->n04 == nArg2 && pLocal1->n0C == nLocal2 && (nArg3 != 0 || pLocal1->n20 == 0))
            return pLocal1->n08;
        pLocal1 = pLocal1->p30;
    }
    return -1;
}

// 0x0000000140511260
int RosterPetsHasPets(void* pArg1)
{
    Object_140511260* pLocal1 = (Object_140511260*)(*(Object_140511FB0**)&g_0000000149D809E8);
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 425);
    while (pLocal1)
    {
        if (pLocal1->n0C == nLocal2)
        {
            return 1;
        }
        pLocal1 = (Object_140511260*)pLocal1->p30;
    }
    return 0;
}

// 0x00000001405112D0
void VIEW_UpdatePetLife(int nArg1, int nArg2, unsigned short nArg3)
{
    D2RosterPetStrc* pLocal1 = (D2RosterPetStrc*)sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        pLocal1->n1C = nArg2;
        pLocal1->n10 = nArg3;
        if (pLocal1->nType == 7)
        {
            void* pLocal2 = UnitGetFromId(nArg1, 1);
            if (pLocal2)
            {
                STATLIST_SetUnitStat((UNIT*)pLocal2, 6, StatsGetCurrentMaxHP((UNIT*)pLocal2) * nArg2 / 100, 0);
            }
        }
    }
}

// 0x0000000140511370
int sub_0000000140511370(int nArg1)
{
    Object_140511370* pLocal1 = (Object_140511370*)(*(Object_140511FB0**)&g_0000000149D809E8);
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            return pLocal1->n1C;
        }
        pLocal1 = (Object_140511370*)pLocal1->p30;
    }
    return 0;
}

// 0x00000001405113C0
void sub_00000001405113C0(int nArg1, int* pArg2, int* pArg3)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        *pArg2 = pLocal1->n14;
        *pArg3 = pLocal1->n18;
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}

// 0x0000000140511430
int sub_0000000140511430(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
        return pLocal1->n10;
    return 0;
}

// 0x0000000140511470
int sub_0000000140511470_GetPetClassId(int nUnitId)
{
    D2RosterPetStrc* pPet = sub_0000000140511F60(nUnitId);
    if (pPet)
    {
        return pPet->nClassId;
    }
    return 0;
}

// 0x00000001405114B0
int ROSTERPETS_FindRosterIndex(int nUnitId)
{
    D2RosterPetStrc* pPet = sub_0000000140511F60(nUnitId);
    if (pPet)
    {
        return pPet->dwOwnerId;
    }
    return -1;
}

// 0x00000001405114F0
int ROSTER_GetPetType(int nUnitId)
{
    D2RosterPetStrc* pPet = sub_0000000140511F60(nUnitId);
    if (pPet)
    {
        return pPet->nType;
    }
    return 0;
}

// 0x0000000140511530
int sub_0000000140511530_IsPetDead(int nUnitId)
{
    D2RosterPetStrc* pPet = sub_0000000140511F60(nUnitId);
    if (pPet)
    {
        return pPet->bDead;
    }
    return 1;
}

// 0x0000000140511570
int ROSTERPETS_IsOwnedByPlayer(UNIT* pArg1)
{
    int nLocal1 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 610));
    int dwControlId = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 611);
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"
    BC_ASSERT(dwControlId != 0xFFFFFFFF);
    if (nLocal1 != -1)
        return sub_000000014063BE40(nLocal1, dwControlId, 8);
    return 1;
}

// 0x0000000140511620
void WARDENCLIENT_UpdateOwnerPetFlags(int nArg1)
{
    Object_140511FB0_WARDENCLIENT_UpdateOwnerPetFlags* pLocal1 = (*(Object_140511FB0_WARDENCLIENT_UpdateOwnerPetFlags**)&g_0000000149D809E8);
    while (pLocal1)
    {
        if (pLocal1->n0C == nArg1)
        {
            void* pLocal2;
            switch (pLocal1->n00)
            {
            case 363:
            case 364:
                pLocal2 = UnitGetFromId(pLocal1->n08, 1);
                if (pLocal2)
                {
                    int nLocal3 = sub_000000014039D360(pLocal2);
                    int nLocal4;
                    if (ROSTERPETS_IsOwnedByPlayer((UNIT*)pLocal2))
                        nLocal4 = 0;
                    else
                        nLocal4 = 1;
                    if (nLocal3 == sub_000000014039D2B0(pLocal2))
                        sub_000000014039D300(pLocal2, nLocal4);
                    sub_000000014039D250(pLocal2, nLocal4);
                }
            }
        }
        pLocal1 = pLocal1->p30;
    }
}

// 0x0000000140511710
void sub_0000000140511710(UNIT* pArg1, Fn_140511710 pArg2, void* pArg3)
{
    Object_140511FB0_in11710* pLocal1 = (*(Object_140511FB0_in11710**)&g_0000000149D809E8);
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 670);
    while (pLocal1)
    {
        Object_140511FB0_in11710* pLocal3 = pLocal1->p30;
        if (pLocal1->n0C == nLocal2)
        {
            void* pLocal4 = UnitGetFromId(pLocal1->n08, 1);
            if (pLocal4)
                pArg2(pArg1, pLocal4, pArg3);
        }
        pLocal1 = pLocal3;
    }
}

// 0x00000001405117D0
void sub_00000001405117D0(UNIT* pArg1, Fn_1405117D0 pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 0;
    Object_1405117D0* pLocal3 = (Object_1405117D0*)((unsigned long long)sub_0000000140512730(nLocal1, nArg4));
    if (pLocal3)
        nLocal2 = pLocal3->n08;
    Object_140511FB0_in117D0* pLocal4 = (*(Object_140511FB0_in117D0**)&g_0000000149D809E8);
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 703);
    while (pLocal4)
    {
        Object_140511FB0_in117D0* pLocal6 = pLocal4->p30;
        if (pLocal4->n0C == nLocal5)
        {
            unsigned char nLocal7 = 0;
            if (pLocal4->n04 == nArg4)
                nLocal7 = 1;
            else if (nArg5 && nLocal2 != 0)
            {
                Object_1405117D0_1* pLocal8 = (Object_1405117D0_1*)((unsigned long long)sub_0000000140512730(nLocal1, pLocal4->n04));
                if (pLocal8 && pLocal8->n08 == nLocal2)
                    nLocal7 = 1;
            }
            if (nLocal7)
            {
                void* pLocal9 = UnitGetFromId(pLocal4->n08, 1);
                if (pLocal9)
                    pArg2(pArg1, pLocal9, pArg3);
            }
        }
        pLocal4 = pLocal6;
    }
}

// 0x0000000140511940
unsigned char sub_0000000140511940(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->dwOwnerId != UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 751))
        return 0;
    if (pLocal1->nType != nArg3)
    {
        if (nArg4)
        {
            Object_140511940* pLocal2 = (Object_140511940*)((void*)sub_0000000140512730(UnitGetGameVersion((UNIT const*)pArg1), nArg3));
            if (pLocal2 && pLocal2->n08 != 0)
            {
                int nLocal3 = pLocal1->nType;
                unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
                Object_140511940_1* pLocal5 = (Object_140511940_1*)((void*)sub_0000000140512730(nLocal4, nLocal3));
                if (pLocal5 && pLocal5->n08 == pLocal2->n08)
                    return 1;
            }
        }
        return 0;
    }
    return 1;
}

// 0x0000000140511A50
void sub_0000000140511A50()
{
    Object_140511A50* pLocal1 = (Object_140511A50*)(*(Object_140511FB0**)&g_0000000149D809E8);
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p30;
        void* pLocal3 = sub_00000001436E8960();
        ((Interface_140511A50*)pLocal3)->vf4(pLocal1);
        pLocal1 = (Object_140511A50*)pLocal2;
    }
    (*(Object_140511FB0**)&g_0000000149D809E8) = 0;
}

// 0x0000000140511AD0
void sub_0000000140511AD0(int nArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    if (nArg3 == 7)
        sub_0000000140511FB0(nArg1);
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        pLocal1->dwOwnerId = nArg2;
        pLocal1->nType = nArg3;
        (*(unsigned short*)&pLocal1->nClassId) = nArg4;
        pLocal1->bDead = 0;
        return;
    }
    IAllocator_415AEB00* pLocal2 = ((IAllocator_415AEB00*)sub_00000001436E8960());
    pLocal1 = (D2RosterPetStrc*)(*(Object_140511AD0**)&pLocal2->pVtbl)->p08(pLocal2, 56, 16);
    memset(pLocal1, 0, 56);
    pLocal1->n08 = nArg1;
    pLocal1->dwOwnerId = nArg2;
    pLocal1->nType = nArg3;
    (*(unsigned short*)&pLocal1->nClassId) = nArg4;
    pLocal1->n1C = 100;
    pLocal1->p30 = (*(Object_140511FB0**)&g_0000000149D809E8);
    (*(Object_140511FB0**)&g_0000000149D809E8) = (Object_140511FB0*)pLocal1;
}

// 0x0000000140511BF0
void sub_0000000140511BF0(int nArg1, int nArg2, int nArg3, unsigned short nArg4, Object_140511BF0* pArg5)
{
    if (nArg3 == 7)
        sub_0000000140511FB0(nArg1);
    D2RosterPetStrc* ptPet = sub_0000000140511F60(nArg1);
    sub_0000000140511AD0(nArg1, nArg2, nArg3, nArg4);
    ptPet = sub_0000000140511F60(nArg1);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"
    BC_ASSERT(ptPet);
    ptPet->n08 = nArg1;
    ptPet->dwOwnerId = nArg2;
    ptPet->nType = nArg3;
    ptPet->n2A = pArg5->n06;
    ptPet->tEntry = pArg5->n00;
    ptPet->n28 = pArg5->n04;
    if (nArg3 == 7)
    {
        Object_140511BF0_1 tLocal1;
        tLocal1.n04 = pArg5->n00;
        tLocal1.n00 = pArg5->n04;
        UNIT* pLocal2 = (UNIT*)UnitGetFromId(nArg1, 1);
        if (pLocal2)
        {
            sub_000000014060FBD0(pLocal2, &tLocal1, pArg5->n06);
            sub_000000014039EC20(pLocal2);
            sub_00000001409F4060(pLocal2, 0);
            sub_00000001409F4840(pLocal2, 0);
            MONSTER_SetMonsterLight(pLocal2);
            sub_00000001403A0330(pLocal2, 1);
        }
    }
}

// 0x0000000140511DA0
void sub_0000000140511DA0(int nArg1)
{
    Object_140511FB0_ROSTERPETS_FindPetIdByOwner* pLocal1 = (*(Object_140511FB0_ROSTERPETS_FindPetIdByOwner**)&g_0000000149D809E8);
    Object_140511FB0_ROSTERPETS_FindPetIdByOwner* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            if (pLocal1->n04 == 7 && pLocal1->n0C == UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp"), 206))
            {
                pLocal1->n20 = 1;
                break;
            }
            if (pLocal2)
                pLocal2->p30 = pLocal1->p30;
            else
                (*(Object_140511FB0_ROSTERPETS_FindPetIdByOwner**)&g_0000000149D809E8) = pLocal1->p30;
            IAllocator_415AEB00* pLocal3 = ((IAllocator_415AEB00*)sub_00000001436E8960());
            (*(Object_140511DA0**)&pLocal3->pVtbl)->p20(pLocal3, pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p30;
    }
}

// 0x0000000140511EA0
void sub_0000000140511EA0()
{
    Object_140511FB0* pLocal1 = (*(Object_140511FB0**)&g_0000000149D809E8);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    while (pLocal1)
    {
        int nLocal3;
        if ((nLocal3 = pLocal1->n04) != 4)
        {
        }
        else
        {
            UNIT* pLocal4 = (UNIT*)UnitGetFromId(pLocal1->n08, 1);
            if (pLocal4)
            {
                int nLocal5;
                if (ROSTERPETS_IsPetFriendly(pLocal2, pLocal4))
                    nLocal5 = 0;
                else
                    nLocal5 = 1;
                sub_000000014039D250(pLocal4, nLocal5);
                sub_000000014039D300(pLocal4, nLocal5);
            }
        }
        pLocal1 = pLocal1->p30;
    }
}

// 0x0000000140511F60
static D2RosterPetStrc* sub_0000000140511F60(int nArg1)
{
    Object_140511F60* pLocal1 = (Object_140511F60*)(*(Object_140511FB0**)&g_0000000149D809E8);
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            return (D2RosterPetStrc*)pLocal1;
        }
        pLocal1 = (Object_140511F60*)pLocal1->p30;
    }
    return 0;
}

// 0x0000000140511FB0
static void sub_0000000140511FB0(int nArg1)
{
    Object_140511FB0* pLocal1 = (*(Object_140511FB0**)&g_0000000149D809E8);
    Object_140511FB0* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n04 == 7 && pLocal1->n08 == nArg1)
        {
            if (pLocal2)
                pLocal2->p30 = pLocal1->p30;
            else
                (*(Object_140511FB0**)&g_0000000149D809E8) = pLocal1->p30;
            IAllocator_415AEB00* pLocal3 = ((IAllocator_415AEB00*)sub_00000001436E8960());
            pLocal3->pVtbl->p20(pLocal3, pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p30;
    }
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001405125A0
