// Source/D2Client/Game/Roster.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 93 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "bc/assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"

#define UnitGetId(h) UnitGetIdEx(h, __FILE__, __LINE__)

struct Buffer;
struct CorpseNode;
struct Node_00000001400E7DA0;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14050B020;
struct Object_14050B090;
struct Object_14050B100;
struct Object_14050B400;
struct Object_14050B470;
struct Object_14050B610;
struct Object_14050B650;
struct Object_14050B6F0;
struct Object_14050B6F0_1;
struct Object_14050B940;
struct Object_14050BB80;
struct Object_14050BCB0;
struct Object_14050BE60_1;
struct Object_14050BE60_2;
struct Object_14050BF00;
struct Object_14050C200;
struct Object_14050C720_1;
struct Object_14050CB50;
struct Object_14050CBE0;
struct Object_14050CC70;
struct Object_14050CD00;
struct Object_14050D860_4;
struct Object_14050D860_6;
struct Object_14050D860_9;
struct Object_14050DCD0_1;
struct Object_14050DCD0_2;
struct Object_14050DE90;
struct Object_14050E130_1;
struct Object_14050E640_1;
struct Object_14050E6B0;
struct Object_14050E7B0;
struct Object_14050E8B0;
struct Object_14050EAE0;
struct Object_14050EBE0;
struct Object_14050EF40;
struct Object_14050EF80;
struct Object_14050EFC0;
struct Object_14050F000;
struct Object_14050F0D0_1;
struct Object_14050F0D0_2;
struct Object_14063BAB0;
struct Object_14379ECC0;
struct Registry_1409A3300;
struct Roster;
struct Unit_00000001400E7DA0;
struct sub_0000000140355A80_Arg;
struct sub_000000014035B680_Value;

enum
{
    PARTYBUTTON_NONE = 1,
};

struct Buffer
{
    char _unk0x00[0x28];
};
struct CorpseNode { int nId; int _pad; CorpseNode* ptNext; };
struct Node_00000001400E7DA0 { int nId; Node_00000001400E7DA0* pNext; };
struct Object_14050B650
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xC];
    unsigned short n58;                     // 0x58
    unsigned short n5A;                     // 0x5A
    char _unk0x5C[0x4E];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x54];
    unsigned char nFF;                      // 0xFF
};
struct Object_14050E8B0
{
    unsigned short n00;                     // 0x00
    Roster* p08;                            // 0x08
    void* p10;                              // 0x10
};
struct Object_14050DE90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14050B020
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14050B090
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};
struct Object_14050B100
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_14050B400
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050B470
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_14050B610
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_14050B6F0
{
    virtual void Slot0(void*);
};
struct Object_14050B6F0_1
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_14050B940
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x1C];
    int eButton;                            // 0x68
};
struct Object_14050BB80
{
    char _unk0x00[0x5A];
    unsigned short n5A;                     // 0x5A
};
struct Object_14050BCB0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050BE60_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_14050BE60_2
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_14050BF00
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_14050C200
{
    char _unk0x00[0x5A];
    unsigned short n5A;                 // 0x5A
};
struct Object_14050C720_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14050C870
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14050C870* p08;                  // 0x08
};
struct Object_14050CB50
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050CBE0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050CC70
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050CD00
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct alignas(8) Object_14050D860_4
{
    void* _unk0x00[17];
};
struct alignas(8) Object_14050D860_6
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
};
struct Object_14050D860_9
{
    void* _unk0x00[36];
};
struct Object_14050DCD0_1
{
    Object_14050DCD0_1() = default;
    Object_14050DCD0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14050DCD0_2
{
    Object_14050DCD0_2(Object_14050DCD0_1, Object_14050DCD0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Object_14050E130_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                             // 0x08
};
struct Object_14050E640_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14050E6B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x147];
    Object_14050E6B0* p148;                 // 0x148
};
struct Object_14050E7B0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0xF4];
    Object_14050E7B0* p148;                 // 0x148
};
struct Object_14050EAE0
{
    unsigned short n00;                     // 0x00
    Roster* p08;                            // 0x08
    Object_14050EAE0* p10;                  // 0x10
};
struct Object_14050EBE0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0xFC];
    Object_14050EBE0* p148;                 // 0x148
};
struct Object_14050EF40
{
    char _unk0x00[0x88];
    unsigned short n88;                     // 0x88
};
struct Object_14050EF80
{
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
};
struct Object_14050EFC0
{
    char _unk0x00[0x8E];
    unsigned char n8E;                      // 0x8E
};
struct Object_14050F000
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_14050F0D0_1
{
    Object_14050F0D0_1() = default;
    Object_14050F0D0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_14050F0D0_2
{
    Object_14050F0D0_2(Object_14050F0D0_1, Object_14050F0D0_1);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};
struct Roster
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0xE];
    unsigned short n5A;                     // 0x5A
    char _unk0x5C[0x14];
    void* p70;                              // 0x70
    CorpseNode* ptCorpses;                  // 0x78
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0x22];
    unsigned char nAA;                      // 0xAA
    char _unk0xAB[0x8D];
    long long n138;                         // 0x138
    char _unk0x140[0x8];
    Roster* p148;                           // 0x148
};
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x5A];
    unsigned short wPartyId;                // 0x5A
};
struct sub_0000000140355A80_Arg
{
    void* _unk0x00[36];
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};

extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
extern int g_00000001499647AC;   // 0x00000001499647AC
extern int g_0000000149D808B8;   // 0x0000000149D808B8
extern char g_0000000149D806C0[];   // 0x0000000149D806C0
extern char g_0000000149D80760[];   // 0x0000000149D80760
extern Roster* g_0000000149D808A8;   // 0x0000000149D808A8
extern unsigned char g_0000000149D809E3;   // 0x0000000149D809E3
extern Object_14050DE90 g_0000000149D808C0[];   // 0x0000000149D808C0
extern Object_14050EAE0* g_0000000149D808B0;   // 0x0000000149D808B0
extern char g_0000000149D80800[];   // 0x0000000149D80800

namespace By_0DCD0
{
Object_14050DCD0_1 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_0F0D0
{
Object_14050F0D0_1 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


static int sub_000000014050E130(D2RosterUnitStrc* pArg1, int nArg2);
static Unit_00000001400E7DA0* FindUnit(int nArg1);
void* sub_000000014050E1F0(void* pArg1);
static void* sub_000000014050E240();
static void* sub_000000014050E2C0(void* pArg1, int nArg2, void* pArg3);
static void sub_000000014050E350(D2RosterUnitStrc* pArg1);
static void sub_000000014050E400(D2RosterUnitStrc* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, unsigned short nArg6, unsigned short nArg7, void*, int nArg9, unsigned short nArg10, void* pArg11, void* pArg12, void* pArg13);
static void sub_000000014050E640(D2RosterUnitStrc* pArg1);
static void* sub_000000014050E6B0(Object_14050E6B0* pArg1);
void* sub_000000014050E7B0(Object_14050E7B0* pArg1);
static void* sub_000000014050E8B0(unsigned short nArg1);
static void* sub_000000014050E900(unsigned short nArg1);
static void sub_000000014050E990();
static void sub_000000014050E9F0(Object_14050E8B0* pArg1);
static void sub_000000014050EAE0();
static void sub_000000014050EBE0(int nArg1, unsigned short nArg2);
static void sub_000000014050ED60();
static void sub_000000014050EDA0();
static void sub_000000014050EDF0();
static void sub_000000014050EEA0(int nArg1);
static void sub_000000014050F000(Object_14050F000* ptRoster, unsigned short nArg2);
static void* sub_000000014050F0D0();

extern "C" void* memset(void*, int, unsigned long long);
extern D2RosterUnitStrc* g_0000000141DE5628;
static bool HasNode(D2RosterUnitStrc* pUnit, int nId)
{
    if (pUnit->nId == nId)
        return true;
    for (Node_00000001400E7DA0* pNode = ((Node_00000001400E7DA0 *)pUnit->pNodes); pNode; pNode = pNode->pNext)
    {
        if (pNode->nId == nId)
            return true;
    }
    return false;
}

// 0x000000014050AF10
void* sub_000000014050AF10(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* ptRoster = pArg1;
#line 579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY(ptRoster);
    if (sub_0000000140336690() && GetGlobalInitParams().gametype != 0)
        return sub_000000014050C080(pArg1);
    else
        return &ptRoster->nAA;
}

// 0x000000014050AF90
void* sub_000000014050AF90(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* ptRoster = pArg1;
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY(ptRoster);
    if (ptRoster)
        sub_000000014050E350((D2RosterUnitStrc*)ptRoster);
    return &ptRoster->nFF;
}

// 0x000000014050B020
void* sub_000000014050B020(void* pArg1)
{
    Object_14050B020* pLocal1 = (Object_14050B020*)pArg1;
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY_TEXT(pLocal1, "ptRoster");
    if (pLocal1)
    {
        return pLocal1->p40;
    }
    return 0;
}

// 0x000000014050B090
void* sub_000000014050B090(void* pArg1)
{
    Object_14050B090* pLocal1 = (Object_14050B090*)pArg1;
#line 650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY_TEXT(pLocal1, "ptRoster");
    if (pLocal1)
    {
        return pLocal1->p140;
    }
    return 0;
}

// 0x000000014050B100
int sub_000000014050B100(Object_14050B100* pArg1)
{
    Object_14050B100* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n50;
}

// 0x000000014050B130
int sub_000000014050B130(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n58;
    return 0;
}

// 0x000000014050B160
int sub_000000014050B160(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n54;
    return 0;
}

// 0x000000014050B190
void* ROSTER_FindRosterUnitById(int nArg1)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    return pLocal1;
}

// 0x000000014050B1F0
void sub_000000014050B1F0()
{
    (*(void**)&sgptRosterList) = sub_000000014050E6B0((Object_14050E6B0*)(*(void**)&sgptRosterList));
}

// 0x000000014050B250
void sub_000000014050B250()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x470);
    Unit_00000001400E7DA0* pLocal3 = FindUnit(nLocal2);
    unsigned short nLocal4;
    if (pLocal3)
        nLocal4 = pLocal3->wPartyId;
    else
        nLocal4 = 0xFFFF;
    sub_000000014050ED60();
    sub_000000014050EDA0();
    sub_000000014050EBE0(nLocal2, nLocal4);
    sub_000000014050EDF0();
    sub_000000014050E990();
    if (nLocal4 == 0xFFFF)
        sub_000000014050EEA0(nLocal2);
}

// 0x000000014050B300
unsigned short ROSTER_GetEntryIndex(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    Roster* pLocal2 = sgptRosterList;
    int nLocal3 = 0;
    if (pLocal1)
    {
        while (pLocal2)
        {
            if (pLocal2->n5A == pLocal1->wPartyId)
                ++nLocal3;
            pLocal2 = pLocal2->p148;
        }
        if (nLocal3 <= 1)
            return 0xFFFF;
        return pLocal1->wPartyId;
    }
    else
        return 0xFFFF;
}

// 0x000000014050B3A0
unsigned short ROSTER_LookupPartyNumber(UNIT* hUnit)
{
    Unit_00000001400E7DA0* ptRecord = 0;
    if (hUnit)
    {
        ptRecord = FindUnit(UnitGetIdEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x51A));
        if (ptRecord)
            return ptRecord->wPartyId;
    }
    return 0xFFFF;
}

// 0x000000014050B400
int sub_000000014050B400(Object_14050B400* pArg1)
{
    Object_14050B400* pLocal1 = pArg1;
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n48;
        int nLocal3 = UnitGetIdEx((UNIT*)(UnitGetControl(UnitGetControlIndex())), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x54F);
        return sub_000000014063BE40(nLocal3, nLocal2, 1);
    }
    return 0;
}

// 0x000000014050B470
int sub_000000014050B470(void* pArg1)
{
    Object_14050B470* pLocal1 = (Object_14050B470*)pArg1;
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n48;
        int nLocal3 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x560);
        return sub_000000014063BE40(nLocal3, nLocal2, 2);
    }
    return 0;
}

// 0x000000014050B4E0
int sub_000000014050B4E0(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    if (pLocal1)
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal3));
        int nLocal4 = sub_0000000143C66E70(&tLocal2);
        FreeBuffer(tLocal2);
        return nLocal4 == 2 ? 1 : 0;
    }
    return 0;
}

// 0x000000014050B590
int ROSTER_TestHostileFlag(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    int nLocal2;
    int nLocal3;
    if (pLocal1 && (nLocal3 = pLocal1->nId, (nLocal2 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x581), sub_000000014063BE40(nLocal2, nLocal3, 8))))
        return 1;
    return 0;
}

// 0x000000014050B610
int ROSTER_GetPartyFlags(Object_14050B610* pArg1)
{
    Object_14050B610* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n68;
    return 1;
}

// 0x000000014050B650
void sub_000000014050B650(void* pArg1)
{
    Object_14050B650* pLocal1 = (Object_14050B650*)pArg1;
    if (!pLocal1)
    {
        return;
    }
    sub_000000014050F000((Object_14050F000*)pLocal1, 1);
    int nLocal2 = pLocal1->n48;
    int nLocal3 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x5B9);
    int nLocal4 = sub_000000014063BE40(nLocal3, nLocal2, 1);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(0, nLocal5, nLocal4);
}

// 0x000000014050B6F0
void sub_000000014050B6F0(Object_14050F000* pArg1)
{
    Object_14050B650* pLocal1 = ((Object_14050B650*)pArg1);
    if (!pLocal1)
        return;
    sub_000000014050F000((Object_14050F000*)pLocal1, 4);
    int nLocal2 = pLocal1->n48;
    int nLocal3 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x5CE);
    int nLocal4 = sub_000000014063BE40(nLocal3, nLocal2, 4);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(2, nLocal5, nLocal4);
    int nLocal6 = pLocal1->n48;
    int nLocal7 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x5D1);
    if (sub_000000014063BE40(nLocal7, nLocal6, 4))
    {
        Object_14050B6F0* pLocal8 = (Object_14050B6F0*)sub_00000001408FF9F0();
        pLocal8->Slot0(&pLocal1->nAA);
    }
    else
    {
        Object_14050B6F0_1* pLocal9 = (Object_14050B6F0_1*)sub_00000001408FF9F0();
        pLocal9->Slot1(&pLocal1->nAA);
    }
    Buffer tLocal10;
    unsigned char nLocal11;
    sub_00000001403353E0(&tLocal10, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal11));
    int nLocal12 = sub_0000000143C66E70(&tLocal10);
    FreeBuffer(tLocal10);
    if (nLocal12 == 2)
    {
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal14));
        sub_0000000143C66E30(&tLocal13);
        FreeBuffer(tLocal13);
        return;
    }
    if (nLocal12 == 1)
    {
        Buffer tLocal15;
        unsigned char nLocal16;
        sub_00000001403353E0(&tLocal15, (void const*)(&pLocal1->nFF), (unsigned long long)sub_0000000140335370(&nLocal16));
        sub_0000000143C66DF0(&tLocal15, 1);
        FreeBuffer(tLocal15);
    }
}

// 0x000000014050B940
void sub_000000014050B940(Object_14050B940* pArg1)
{
    int nLocal1 = 0;
    Object_14050B940* ptRoster = pArg1;
    if (!ptRoster)
        return;
    switch (ptRoster->eButton)
    {
    case 0:
        ptRoster->eButton = 4;
        nLocal1 = 4;
        break;
    case 1:
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        BC_ASSERT(ptRoster->eButton != PARTYBUTTON_NONE);
        break;
    case 2:
        ptRoster->eButton = 1;
        nLocal1 = 6;
        break;
    case 4:
        ptRoster->eButton = 0;
        nLocal1 = 5;
        break;
    case 3:
        ptRoster->eButton = 1;
        nLocal1 = 7;
        break;
    default:
#line 1545 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        BC_ASSERT(false, "invalid party command.");
        return;
    }
    sub_0000000140482D90(nLocal1, ptRoster->n48);
    sub_000000014050B250();
    sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
    UISystem::Broadcast(&tLocal2);
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
}

// 0x000000014050BB80
void ROSTER_ToggleHostile(Object_14050F000* pArg1)
{
    Object_14050B650* pLocal1 = ((Object_14050B650*)pArg1);
    Object_14050BB80* pLocal2 = nullptr;
    int nLocal3 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x63F);
    if (!pLocal1)
        return;
    if (!sub_000000014063BE40(nLocal3, pLocal1->n48, 8) && pLocal1->n58 < 9 && g_0000000149E80F1C == 0)
        return;
    sub_000000014050F000((Object_14050F000*)pLocal1, 8);
    int nLocal4 = sub_000000014063BE40(nLocal3, pLocal1->n48, 8);
    int nLocal5 = pLocal1->n48;
    sub_0000000140482D00(3, nLocal5, nLocal4);
    if (sub_000000014063BE40(nLocal3, pLocal1->n48, 8) && pLocal1->n5A != 0xFFFF)
    {
        pLocal2 = (Object_14050BB80*)sub_000000014050E240();
        if (pLocal2->n5A == pLocal1->n5A)
            sub_000000014050F0D0();
    }
}

// 0x000000014050BCB0
void sub_000000014050BCB0()
{
    Object_14050BCB0* pLocal1 = (Object_14050BCB0*)sub_000000014050F0D0();
    sub_0000000140482D90(7, pLocal1->n48);
}

// 0x000000014050BCE0
int ROSTER_IsHostileRelation(int nArg1, int nArg2)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    D2RosterUnitStrc* pLocal2 = ((D2RosterUnitStrc*)FindUnit(nArg2));
    if (!pLocal1 || !pLocal2)
        return 1;
    if (pLocal1->wPartyId == pLocal2->wPartyId && pLocal1->wPartyId != 0xFFFF)
        return 0;
    if (sub_000000014063BE40(pLocal1->nId, pLocal2->nId, 8))
        return 1;
    return 0;
}

// 0x000000014050BD80
int ROSTER_GetRecordUnitId(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->nId;
    return -1;
}

// 0x000000014050BDC0
int sub_000000014050BDC0(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
        return pLocal1->n4C;
    return 0;
}

// 0x000000014050BE00
int sub_000000014050BE00(int nArg1)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
        return !sub_000000014050B4E0((D2RosterUnitStrc*)pLocal1) ? 1 : 0;
    return 1;
}

// 0x000000014050BE60
void ROSTER_GetPosition(void* pArg1, Object_14050BE60* pArg2, Object_14050BE60_2* pArg3)
{
    Object_14050BE60_1* pLocal1 = (Object_14050BE60_1*)pArg1;
    if (pLocal1)
    {
        pArg2->n00 = pLocal1->n60;
        pArg3->n00 = pLocal1->n64;
        return;
    }
    pArg2->n00 = 0;
    pArg3->n00 = 0;
}

// 0x000000014050BED0
int ROSTER_GetLevelId(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n5C;
    return 0;
}

// 0x000000014050BF00
void* sub_000000014050BF00(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)FindUnit(nArg1);
    if (pLocal1)
    {
        if (sub_0000000140336690() && GetGlobalInitParams().gametype)
        {
            return sub_000000014050C080(pLocal1);
        }
        else
        {
            return &pLocal1->nAA;
        }
    }
    return 0;
}

// 0x000000014050BF60
void* ROSTER_GetUnitName(UNIT* hPlayer)
{
#line 1865 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(hPlayer);
#line 1866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    int nLocal1 = UnitGetIdEx(hPlayer, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x74C);
    D2RosterUnitStrc* pLocal2 = ((D2RosterUnitStrc*)FindUnit(nLocal1));
    if (sub_0000000140336690() && GetGlobalInitParams().gametype != 0)
        return sub_000000014050C080(pLocal2);
    else if (!pLocal2)
    {
        D2PlayerDataStrc* ptPlayerInfo = UnitGetPlayerInfo(hPlayer);
#line 1879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        BC_ASSERT(ptPlayerInfo);
        return ptPlayerInfo;
    }
    return &pLocal2->nAA;
}

// 0x000000014050C080
void* sub_000000014050C080(void* pArg1)
{
    return (void*)"ErrorGamerTag";
}

// 0x000000014050C0A0
void* RosterGetField40(UNIT* hPlayer)
{
#line 1887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(hPlayer);
#line 1888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);

#line 1890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    int nId = UnitGetId(hPlayer);
    Roster* ptRoster = ((Roster*)FindUnit(nId));
    if (ptRoster)
        return ptRoster->p40;
    return nullptr;
}

// 0x000000014050C160
int sub_000000014050C160(UNIT* pArg1)
{
    Roster* pLocal1 = sgptRosterList;
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x7BF);
    unsigned short nLocal3 = CUNIT_GetPlayerPartyId(pArg1);
    if (nLocal3 == 0xFFFF)
        return 0;
    while (pLocal1)
    {
        if (pLocal1->n5A == nLocal3 && pLocal1->n48 != nLocal2)
            return 1;
        pLocal1 = pLocal1->p148;
    }
    return 0;
}

// 0x000000014050C200
int sub_000000014050C200(void* pArg1)
{
    Object_14050C200* pLocal1 = (Object_14050C200*)pArg1;
    if (pLocal1)
    {
        if (pLocal1->n5A == 0xFFFF)
        {
            return 0;
        }
        void* pLocal2 = UnitGetControl(UnitGetControlIndex());
        if ((unsigned short)CUNIT_GetPlayerPartyId((UNIT*)pLocal2) == pLocal1->n5A)
        {
            return 1;
        }
    }
    return 0;
}

// 0x000000014050C270
void* sub_000000014050C270(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
        return pLocal1->p70;
    return nullptr;
}

// 0x000000014050C2B0
void sub_000000014050C2B0(int nArg1, unsigned short nArg2)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        pLocal1->wPartyId = nArg2;
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}

// 0x000000014050C3F0
void sub_000000014050C3F0(int nArg1, unsigned char nArg2)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
    {
        pLocal1->n68 = nArg2;
        if (sub_0000000142A47E70(sub_00000001404530C0()) == 1 && pLocal1->n68 == 2 && !sub_000000014050CAC0((D2RosterUnitStrc*)pLocal1) && !ROSTER_TestHostileFlag((D2RosterUnitStrc*)pLocal1))
        {
            g_00000001499647AC = 40;
            g_0000000149D808B8 = nArg1;
        }
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}

// 0x000000014050C580
void ROSTER_SetPvpFlags(int nArg1, int nArg2, unsigned short nArg3)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        sub_000000014063BC00(nArg1, nArg2);
        sub_000000014063BED0(nArg1, nArg2, nArg3);
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        if (nArg2 == UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x844))
            WARDENCLIENT_UpdateOwnerPetFlags(nArg1);
    }
}

// 0x000000014050C720
void ROSTER_AddCorpse(int nArg1, int nArg2)
{
    D2RosterUnitStrc* ptRoster = (D2RosterUnitStrc*)FindUnit(nArg1);
    if (!ptRoster)
    {
        ptRoster = (D2RosterUnitStrc*)sub_0000000140510AF0(g_0000000149D80760);
#line 2137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        BC_ASSERT(ptRoster);
        memset(ptRoster, 0, 336);
        ptRoster->nId = nArg1;
        ptRoster->p148 = g_0000000149D808A8;
        g_0000000149D808A8 = (Roster*)ptRoster;
    }
    if (ptRoster)
    {
        if (sub_000000014050E130((D2RosterUnitStrc*)ptRoster, nArg2))
        {
            return;
        }
        Object_14050C720_1* ptBody = (Object_14050C720_1*)sub_0000000140510A90(g_0000000149D806C0);
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        BC_ASSERT(ptBody);
        sub_00000001403361E0(ptBody, (void*)16);
        ptBody->n00 = nArg2;
        ptBody->p08 = ((void *)ptRoster->pNodes);
        (*(void **)&ptRoster->pNodes) = ptBody;
    }
}

// 0x000000014050C870
void ROSTER_DropCorpseEntry(int nArg1, int nArg2)
{
    Object_14050C870* pLocal1 = nullptr;
    D2RosterUnitStrc* pLocal2 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal2)
    {
        Object_14050C870* pLocal3 = pLocal2->pNodes;
        while (pLocal3)
        {
            if (pLocal3->n00 == nArg2)
            {
                if (pLocal1)
                    pLocal1->p08 = pLocal3->p08;
                else
                    pLocal2->pNodes = pLocal3->p08;
                sub_0000000140510BB0(g_0000000149D806C0, pLocal3);
                break;
            }
            pLocal1 = pLocal3;
            pLocal3 = pLocal3->p08;
        }
    }
}

// 0x000000014050C930
int ROSTER_CanLoot(int nArg1, int nArg2)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg2));
    if (pLocal1)
    {
        if (nArg1 == pLocal1->nId)
            return 1;
        if (sub_000000014063BE40(pLocal1->nId, nArg1, 1))
            return 1;
    }
    return 0;
}

// 0x000000014050C9A0
int ROSTER_IsSameParty(int nFirstId, int nSecondId)
{
    D2RosterUnitStrc* pFirst = ((D2RosterUnitStrc*)FindUnit(nFirstId));
    D2RosterUnitStrc* pSecond = ((D2RosterUnitStrc*)FindUnit(nSecondId));
    if (pFirst && pSecond && pFirst->wPartyId == pSecond->wPartyId && pFirst->wPartyId != 0xFFFF)
        return 1;
    return 0;
}

// 0x000000014050CA20
int sub_000000014050CA20()
{
    if (g_0000000149D809E3)
        return 1;
    Roster* pLocal1 = sgptRosterList;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x8CA);
    while (pLocal1)
    {
        if (sub_000000014063BE40(pLocal1->n48, nLocal3, 8))
            return 1;
        pLocal1 = pLocal1->p148;
    }
    return 0;
}

// 0x000000014050CAC0
int sub_000000014050CAC0(D2RosterUnitStrc* pArg1)
{
    D2RosterUnitStrc* pLocal1 = pArg1;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3;
    int nLocal4;
    if (pLocal1 && pLocal2 && (nLocal4 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x8E1), (nLocal3 = pLocal1->nId, sub_000000014063BE40(nLocal3, nLocal4, 8))))
        return 1;
    return 0;
}

// 0x000000014050CB50
int sub_000000014050CB50(Object_14050CB50* pArg1)
{
    Object_14050CB50* pLocal1 = pArg1;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3;
    int nLocal4;
    if (pLocal1 && pLocal2 && (nLocal4 = pLocal1->n48, (nLocal3 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x8F2), sub_000000014063BE40(nLocal3, nLocal4, 8))))
        return 1;
    return 0;
}

// 0x000000014050CBE0
int sub_000000014050CBE0(Object_14050CBE0* pArg1)
{
    Object_14050CBE0* pLocal1 = pArg1;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3;
    int nLocal4;
    if (pLocal1 && pLocal2 && (nLocal4 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x903), (nLocal3 = pLocal1->n48, sub_000000014063BE40(nLocal3, nLocal4, 1))))
        return 1;
    return 0;
}

// 0x000000014050CC70
int sub_000000014050CC70(Object_14050CC70* pArg1)
{
    Object_14050CC70* pLocal1 = pArg1;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3;
    int nLocal4;
    if (pLocal1 && pLocal2 && (nLocal4 = pLocal1->n48, (nLocal3 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x914), sub_000000014063BE40(nLocal3, nLocal4, 1))))
        return 1;
    return 0;
}

// 0x000000014050CD00
int ROSTER_IsMaleClass(Object_14050CD00* pArg1)
{
    Object_14050CD00* pLocal1 = pArg1;
    if (!pLocal1)
        return 1;
    switch (pLocal1->n54)
    {
    case 0:
    case 1:
    case 6:
        return 0;
    }
    return 1;
}

// 0x000000014050CD60
void ROSTER_SetPartyLife(int nArg1, unsigned char nArg2)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
        pLocal1->n4C = nArg2;
}

// 0x000000014050CDA0
int ROSTER_GetOtherPartyLife(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)FindUnit(nArg1);
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    int nLocal3 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x944);
    if (nArg1 != nLocal3 && pLocal1)
    {
        return pLocal1->n4C;
    }
    return 0;
}

// 0x000000014050CE10
void sub_000000014050CE10(int nArg1, int nArg2, unsigned short nArg3)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
    {
        pLocal1->n4C = nArg2;
        pLocal1->n5C = nArg3;
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}

// 0x000000014050CF70
void sub_000000014050CF70(void* pArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    while (pLocal1)
    {
        void* pLocal2 = UnitGetFromId(pLocal1->nId, 0);
        if (pLocal2)
        {
            ((void (*)(void*))pArg1)(pLocal2);
        }
        pLocal1 = (D2RosterUnitStrc*)pLocal1->p148;
    }
}

// 0x000000014050CFE0
bool sub_000000014050CFE0(int nArg1)
{
    void* pLocal1 = FindUnit(nArg1);
    if (pLocal1 && !sub_000000014050E130((D2RosterUnitStrc*)((Roster*)pLocal1), nArg1))
    {
        return true;
    }
    return false;
}

// 0x000000014050D030
void sub_000000014050D030(void* pArg1, int dwUnitId, int nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, void* pArg10, void* pArg11, void* pArg12)
{
    Roster* pLocal1 = nullptr;
    Roster* pLocal2 = g_0000000149D808A8;
    Roster* pLocal3 = nullptr;
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(dwUnitId != 0xFFFFFFFF);
    sub_0000000143C63FB0(pArg1, pArg12);
    if (pArg1)
        sub_0000000143C66F20(pArg1);
    pLocal1 = (Roster*)sub_000000014050E2C0(pArg4, dwUnitId, pArg1);
    if (pLocal1)
    {
        ((void(*)(void*, void*, int, int, void*, unsigned short, unsigned short, short, int, unsigned short, void*, void*, void*))sub_000000014050E400)(pLocal1, pArg1, dwUnitId, nArg3, pArg4, nArg5, nArg6, nArg7, nArg8, nArg9, pArg10, pArg11, pArg12);
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"Roster\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 309, (char const*)"Updating roster player - name %s, platformId: %llu", pArg4, pArg12);
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal4{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal4);
        sub_0000000140356B90((Object_140356B90*)(&tLocal4));
        return;
    }
    while (pLocal2)
    {
        if (pLocal2->n48 == dwUnitId)
        {
            pLocal1 = pLocal2;
            pLocal2 = nullptr;
        }
        else
        {
            pLocal3 = pLocal2;
            pLocal2 = pLocal2->p148;
        }
    }
    if (pLocal1)
    {
        if (pLocal3)
            pLocal3->p148 = pLocal1->p148;
        else
            g_0000000149D808A8 = pLocal1->p148;
        pLocal1->p148 = nullptr;
    }
    else
    {
        pLocal1 = (Roster*)sub_0000000140510AF0(g_0000000149D80760);
        sub_00000001403361E0(pLocal1, (void*)336);
        long long nLocal5 = 0;
        Roster* pLocal6 = sgptRosterList;
        while (pLocal6)
        {
            ++nLocal5;
            pLocal6 = pLocal6->p148;
        }
        pLocal1->n138 = nLocal5;
    }
    pLocal1->p70 = sub_000000014063BA20();
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"Roster\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 360, (char const*)"Adding new roster player - name %s, platformId: %llu", pArg4, pArg12);
    ((void(*)(void*, void*, int, int, void*, unsigned short, unsigned short, short, int, unsigned short, void*, void*, void*))sub_000000014050E400)(pLocal1, pArg1, dwUnitId, nArg3, pArg4, nArg5, nArg6, nArg7, nArg8, nArg9, pArg10, pArg11, pArg12);
    pLocal1->p148 = sgptRosterList;
    sgptRosterList = pLocal1;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 1;
    unsigned char nLocal9 = 1;
    if (sub_0000000142A47E70(sub_00000001404530C0()) == 1 && 0 != 1 && 0 != 1 && 0 != 1)
    {
        UNIT* pLocal10 = UnitGetControl(UnitGetControlIndex());
        int nLocal11 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 382);
        if (nLocal11 != dwUnitId)
        {
            D2RosterUnitStrc* pLocal12 = ((D2RosterUnitStrc*(*)(int))FindUnit)(nLocal11);
            if (pLocal12 && !pLocal12->p138)
                sub_0000000140482D90(4, dwUnitId);
        }
    }
    sub_000000014050B250();
    sub_0000000140355A80_Arg tLocal13{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
    UISystem::Broadcast(&tLocal13);
    sub_0000000140356B90((Object_140356B90*)(&tLocal13));
}

// 0x000000014050D6D0
void sub_000000014050D6D0(int nArg1, unsigned short nArg2, unsigned short nArg3, short nArg4, int nArg5)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
    {
        if (sub_000000014050E130((D2RosterUnitStrc*)((Roster*)pLocal1), nArg1))
            return;
        pLocal1->wPartyId = nArg2;
        pLocal1->n58 = nArg3;
        pLocal1->n68 = nArg5;
        sub_0000000140511EA0();
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal2{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        UISystem::Broadcast(&tLocal2);
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}

// 0x000000014050D860
void sub_000000014050D860(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    D2RosterUnitStrc* pLocal2 = 0;
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY_TEXT(nArg1 != -1, "dwUnitId != 0xFFFFFFFF");
    void* pLocal3 = (void*)0xFFFFFFFFFFFFFFFFULL;
    D2RosterUnitStrc* pLocal4 = (D2RosterUnitStrc*)FindUnit(nArg1);
    if (pLocal4)
    {
        pLocal3 = pLocal4->p138;
    }
    while (pLocal1)
    {
        if ((void*)(*(unsigned long long*)&pLocal1->p138) > pLocal3)
        {
            --(*(unsigned long long*)&pLocal1->p138);
        }
        pLocal1 = (D2RosterUnitStrc*)pLocal1->p148;
    }
    pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->nId == nArg1)
        {
            if (pLocal2)
            {
                pLocal2->p148 = pLocal1->p148;
            }
            else
            {
                sgptRosterList = (Roster*)pLocal1->p148;
            }
            sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
            pLocal1->p70 = 0;
            sub_000000014050E640((D2RosterUnitStrc*)pLocal1);
            sub_0000000140510C10(g_0000000149D80760, pLocal1);
            pLocal1 = 0;
        }
        else
        {
            pLocal2 = (D2RosterUnitStrc*)pLocal1;
            pLocal1 = (D2RosterUnitStrc*)pLocal1->p148;
        }
    }
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        if (((Object_14050DE90*)g_0000000149D808C0)[nLocal5].n00 == nArg1)
        {
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal5].n00 = 0;
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal5].n04 = 0;
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal5].n08 = 0;
            break;
        }
    }
    sub_000000014050B250();
    Object_140365B90 tLocal6;
    Object_14050D860_6 tLocal7;
    *(Object_14050D860_4*)(&tLocal7) = *(Object_14050D860_4*)((void*(*)(void*, void*, void*))sub_000000014035B680)(&tLocal6, (void*)"PartyPanelMessage", (void*)17);
    Object_14050D860_4 tLocal9;
    Object_140365B90 tLocal8;
    tLocal9 = *(Object_14050D860_4*)((void*(*)(void*, void*, void*))sub_000000014035B680)(&tLocal8, (void*)"RebuildList", (void*)11);
    *(Object_14050D860_4*)(&tLocal7.n90) = tLocal9;
    *(Object_14050D860_4*)(&tLocal7.n120) = *(Object_14050D860_4*)(&tLocal7);
    Object_14050D860_9 tLocal10;
    ((void*(*)(Object_140355A80*, Object_143ECE520*, Object_143ECE520*))sub_0000000140355A80)((Object_140355A80*)(&tLocal10), (Object_143ECE520*)(&tLocal7.n120), (Object_143ECE520*)(&tLocal7.n90));
    UISystem::Broadcast(&tLocal10);
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
}

// 0x000000014050DB70
void sub_000000014050DB70()
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p148;
        sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
        pLocal1->p70 = 0;
        sub_000000014050E640((D2RosterUnitStrc*)pLocal1);
        sub_0000000140510C10(g_0000000149D80760, pLocal1);
        pLocal1 = (D2RosterUnitStrc*)pLocal2;
    }
    sgptRosterList = 0;
    pLocal1 = (D2RosterUnitStrc*)g_0000000149D808A8;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p148;
        sub_000000014063BAB0((Object_14063BAB0**)pLocal1->p70);
        pLocal1->p70 = 0;
        sub_000000014050E640((D2RosterUnitStrc*)pLocal1);
        sub_0000000140510C10(g_0000000149D80760, pLocal1);
        pLocal1 = (D2RosterUnitStrc*)pLocal2;
    }
    g_0000000149D808A8 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        ((Object_14050DE90*)g_0000000149D808C0)[nLocal3].n00 = 0;
        ((Object_14050DE90*)g_0000000149D808C0)[nLocal3].n04 = 0;
        ((Object_14050DE90*)g_0000000149D808C0)[nLocal3].n08 = 0;
    }
}

// 0x000000014050DCD0
void sub_000000014050DCD0(int nArg1, unsigned short nArg2)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)FindUnit(nArg1);
    if (pLocal1)
    {
        if (nArg2 & 0x8000)
        {
            pLocal1->n50 = nArg2 + 0xFFFF0000;
        }
        else
        {
            pLocal1->n50 = nArg2;
        }
        sub_000000014050B250();
        Object_14050DCD0_2 tLocal2{ By_0DCD0::sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), By_0DCD0::sub_000000014035B680((void*)"RebuildList", (void*)11) };
        UISystem::Broadcast((D2WidgetMessageStrc*)(&tLocal2));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    }
}

// 0x000000014050DE40
void sub_000000014050DE40(int nArg1, int nArg2, int nArg3)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
    {
        pLocal1->n60 = nArg2;
        pLocal1->n64 = nArg3;
    }
}

// 0x000000014050DE90
void RosterLinkTownPortal(int nArg1, int nArg2, int nArg3)
{
    D2RosterUnitStrc* pLocal1 = ((D2RosterUnitStrc*)FindUnit(nArg1));
    if (pLocal1)
    {
        pLocal1->n80 = nArg2;
        pLocal1->n84 = nArg3;
        return;
    }
    LogWrite((void*)((char const*)"Roster"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x779, (void*)((char const*)"RosterLinkTownPortal - Arrived before we have a roster entry"));
    unsigned char nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 8; ++nLocal3)
    {
        if (g_0000000149D808C0[nLocal3].n00 == 0)
        {
            nLocal2 = 1;
            g_0000000149D808C0[nLocal3].n00 = nArg1;
            g_0000000149D808C0[nLocal3].n04 = nArg2;
            g_0000000149D808C0[nLocal3].n08 = nArg3;
            break;
        }
    }
    if (!nLocal2)
        LogWrite((void*)((char const*)"Roster"), 4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x789, (void*)((char const*)"RosterLinkTownPortal - Unable to defer town portal id linkage."));
}

// 0x000000014050DFD0
void* sub_000000014050DFD0(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->n80 == nArg1 || pLocal1->n84 == nArg1)
        {
            if (sub_0000000140336690() && GetGlobalInitParams().gametype != 0)
                return sub_000000014050C080(pLocal1);
            else
                return &pLocal1->nAA;
        }
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}

// 0x000000014050E060
int sub_000000014050E060(int nArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    for (; pLocal1; pLocal1 = (D2RosterUnitStrc*)pLocal1->p148)
    {
        if (pLocal1->n80 == nArg1 || pLocal1->n84 == nArg1)
        {
            return pLocal1->nId;
        }
    }
    return -1;
}

// 0x000000014050E0D0
void sub_000000014050E0D0()
{
    if (!g_00000001499647AC)
    {
        sub_0000000140482D90(6, g_0000000149D808B8);
    }
    int nLocal1;
    if (g_00000001499647AC < 0)
    {
        nLocal1 = -1;
    }
    else
    {
        --g_00000001499647AC;
        nLocal1 = g_00000001499647AC;
    }
    g_00000001499647AC = nLocal1;
}

// 0x000000014050E130
static int sub_000000014050E130(D2RosterUnitStrc* pArg1, int nArg2)
{
    Object_14050E130_1* pLocal1 = (Object_14050E130_1*)pArg1->pNodes;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_14050E130_1*)pLocal1->p08;
    }
    return 0;
}

// 0x000000014050E180
static Unit_00000001400E7DA0* FindUnit(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    if (nArg1 == -1)
        return nullptr;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg1 || sub_000000014050E130((D2RosterUnitStrc*)pLocal1, nArg1))
            return (Unit_00000001400E7DA0*)pLocal1;
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}

// 0x000000014050E1F0
void* sub_000000014050E1F0(void* pArg1)
{
    D2RosterUnitStrc* pLocal1 = (D2RosterUnitStrc*)sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->p40 == pArg1)
        {
            return pLocal1;
        }
        pLocal1 = (D2RosterUnitStrc*)pLocal1->p148;
    }
    return 0;
}

// 0x000000014050E240
static void* sub_000000014050E240()
{
    void* ptRoster = 0;
    ptRoster = FindUnit(UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 179));
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(ptRoster);
    return ptRoster;
}

// 0x000000014050E2C0
static void* sub_000000014050E2C0(void* pArg1, int nArg2, void* pArg3)
{
    Roster* pLocal1 = sgptRosterList;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg2)
            return pLocal1;
        if (!strcmp((const char*)(&pLocal1->n00), (const char*)pArg1) && pLocal1->p40 == pArg3)
            return pLocal1;
        pLocal1 = pLocal1->p148;
    }
    return nullptr;
}

// 0x000000014050E350
static void sub_000000014050E350(D2RosterUnitStrc* pArg1)
{
    if (pArg1 && !((char*)&pArg1->nFF)[0])
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        if (sub_0000000143C5CBC0(pArg1->p40, &tLocal1))
            bcSPrintf(((char*)&pArg1->nFF), (void*)50, (void*)"%s", c_str(&tLocal1));
        FreeBuffer(tLocal1);
    }
}

// 0x000000014050E400
static void sub_000000014050E400(D2RosterUnitStrc* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, unsigned short nArg6, unsigned short nArg7, void*, int nArg9, unsigned short nArg10, void* pArg11, void* pArg12, void* pArg13)
{
    sub_00000001404853B0((Registry_1409A3300*)(&pArg1->n00), pArg5);
    pArg1->p40 = pArg2;
    pArg1->nId = nArg3;
    pArg1->n54 = nArg4;
    pArg1->n58 = nArg6;
    pArg1->wPartyId = nArg7;
    pArg1->n68 = nArg9;
    ((unsigned char*)&pArg1->nFF)[0] = 0;
    ((unsigned char*)&pArg1->nFF)[50] = 0;
    sub_000000014050E350((D2RosterUnitStrc*)pArg1);
    pArg1->n88 = nArg10;
    sub_00000001404D1020((Registry_1409A3300*)(&pArg1->n8A), pArg11);
    sub_0000000140510340((Registry_1409A3300*)(&pArg1->n8E), pArg12);
    if ((char)((unsigned char*)pArg11)[0])
    {
        sub_0000000140367BA0(&pArg1->nAA, (void*)"%s {%s}", pArg5, pArg11);
    }
    else
    {
        sub_0000000140510370((Registry_1409A3300*)(&pArg1->nAA), pArg5);
    }
    pArg1->p140 = pArg13;
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        if (((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n00 == nArg3)
        {
            pArg1->n80 = ((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n04;
            pArg1->n84 = ((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n08;
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n00 = 0;
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n04 = 0;
            ((Object_14050DE90*)g_0000000149D808C0)[nLocal1].n08 = 0;
            break;
        }
    }
}

// 0x000000014050E640
static void sub_000000014050E640(D2RosterUnitStrc* pArg1)
{
    Object_14050E640_1* pLocal1 = (Object_14050E640_1*)pArg1->pNodes;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        sub_0000000140510BB0(g_0000000149D806C0, pLocal1);
        pLocal1 = (Object_14050E640_1*)pLocal2;
    }
    (*(void **)&pArg1->pNodes) = 0;
}

// 0x000000014050E6B0
static void* sub_000000014050E6B0(Object_14050E6B0* pArg1)
{
    Object_14050E6B0* pLocal1 = nullptr;
    Object_14050E6B0* pLocal2 = pArg1;
    while (pLocal2)
    {
        pArg1 = pArg1->p148;
        Object_14050E6B0* pLocal3 = nullptr;
        Object_14050E6B0* pLocal4 = pLocal1;
        while (pLocal4)
        {
            if (strcmp((const char*)(&pLocal2->n00), (const char*)(&pLocal4->n00)) < 0)
                pLocal4 = nullptr;
            else
            {
                pLocal3 = pLocal4;
                pLocal4 = pLocal4->p148;
            }
        }
        if (pLocal3)
        {
            pLocal2->p148 = pLocal3->p148;
            pLocal3->p148 = pLocal2;
        }
        else
        {
            pLocal2->p148 = pLocal1;
            pLocal1 = pLocal2;
        }
        pLocal2 = pArg1;
    }
    return pLocal1;
}

// 0x000000014050E7B0
void* sub_000000014050E7B0(Object_14050E7B0* pArg1)
{
    Object_14050E7B0* pLocal1 = nullptr;
    Object_14050E7B0* pLocal2 = pArg1;
    while (pLocal2)
    {
        pArg1 = pArg1->p148;
        Object_14050E7B0* pLocal3 = nullptr;
        Object_14050E7B0* pLocal4 = pLocal1;
        while (pLocal4)
        {
            if (pLocal2->n50 > pLocal4->n50)
                pLocal4 = nullptr;
            else
            {
                pLocal3 = pLocal4;
                pLocal4 = pLocal4->p148;
            }
        }
        if (pLocal3)
        {
            pLocal2->p148 = pLocal3->p148;
            pLocal3->p148 = pLocal2;
        }
        else
        {
            pLocal2->p148 = pLocal1;
            pLocal1 = pLocal2;
        }
        pLocal2 = pArg1;
    }
    return pLocal1;
}

// 0x000000014050E8B0
static void* sub_000000014050E8B0(unsigned short nArg1)
{
    Object_14050E8B0* pLocal1 = (Object_14050E8B0*)g_0000000149D808B0;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg1)
        {
            return pLocal1;
        }
        pLocal1 = (Object_14050E8B0*)pLocal1->p10;
    }
    return 0;
}

// 0x000000014050E900
static void* sub_000000014050E900(unsigned short nArg1)
{
    Object_14050E8B0* pLocal1 = (Object_14050E8B0*)g_0000000149D808B0;
    pLocal1 = (Object_14050E8B0*)sub_000000014050E8B0(nArg1);
    if (pLocal1)
    {
        return pLocal1;
    }
    pLocal1 = (Object_14050E8B0*)sub_0000000140510B50(g_0000000149D80800);
    memset(pLocal1, 0, 24);
    pLocal1->n00 = nArg1;
    pLocal1->p10 = g_0000000149D808B0;
    g_0000000149D808B0 = (Object_14050EAE0*)pLocal1;
    return pLocal1;
}

// 0x000000014050E990
static void sub_000000014050E990()
{
    Object_14050E8B0* pLocal1 = (Object_14050E8B0*)g_0000000149D808B0;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p10;
        sub_0000000140510C70(g_0000000149D80800, pLocal1);
        pLocal1 = (Object_14050E8B0*)pLocal2;
    }
    g_0000000149D808B0 = 0;
}

// 0x000000014050E9F0
static void sub_000000014050E9F0(Object_14050E8B0* pArg1)
{
    Roster* pLocal1 = sgptRosterList;
    Roster* pLocal2 = nullptr;
    Roster* pLocal3 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n5A == pArg1->n00)
        {
            pLocal3 = pLocal1;
            if (pLocal2)
            {
                pLocal2->p148 = pLocal1->p148;
                pLocal1 = pLocal2->p148;
            }
            else
            {
                sgptRosterList = pLocal1->p148;
                pLocal1 = sgptRosterList;
            }
            pLocal3->p148 = pArg1->p08;
            pArg1->p08 = pLocal3;
        }
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p148;
        }
    }
}

// 0x000000014050EAE0
static void sub_000000014050EAE0()
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Object_14050EAE0* pLocal2 = nullptr;
    Object_14050EAE0* pLocal3 = pLocal1;
    while (pLocal3)
    {
        pLocal1 = pLocal1->p10;
        Object_14050EAE0* pLocal4 = pLocal2;
        Object_14050EAE0* pLocal5 = nullptr;
        while (pLocal4)
        {
            if (pLocal3->n00 < pLocal4->n00)
                pLocal4 = nullptr;
            else
            {
                pLocal5 = pLocal4;
                pLocal4 = pLocal4->p10;
            }
        }
        if (pLocal5)
        {
            pLocal3->p10 = pLocal5->p10;
            pLocal5->p10 = pLocal3;
        }
        else
        {
            pLocal3->p10 = pLocal2;
            pLocal2 = pLocal3;
        }
        pLocal3 = pLocal1;
    }
    g_0000000149D808B0 = pLocal2;
}

// 0x000000014050EBE0
static void sub_000000014050EBE0(int nArg1, unsigned short nArg2)
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Object_14050EAE0* pLocal2 = nullptr;
    Object_14050EBE0* pLocal3 = nullptr;
    if (nArg2 == 0xFFFF)
        return;
    int nLocal4 = 1;
    while (nLocal4 != 0 && pLocal1)
    {
        if (pLocal1->n00 == nArg2)
            nLocal4 = 0;
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p10;
        }
    }
    if (nLocal4 != 0)
        return;
    if (pLocal2)
    {
        pLocal2->p10 = pLocal1->p10;
        pLocal1->p10 = g_0000000149D808B0;
        g_0000000149D808B0 = pLocal1;
    }
    nLocal4 = 1;
    Object_14050EBE0* pLocal5 = (*(Object_14050EBE0**)&pLocal1->p08);
    while (nLocal4 != 0 && pLocal5)
    {
        if (pLocal5->n48 == nArg1)
            nLocal4 = 0;
        else
        {
            pLocal3 = pLocal5;
            pLocal5 = pLocal5->p148;
        }
    }
    if (nLocal4 != 0)
        return;
    if (pLocal3)
    {
        pLocal3->p148 = pLocal5->p148;
        pLocal5->p148 = (*(Object_14050EBE0**)&pLocal1->p08);
        (*(Object_14050EBE0**)&pLocal1->p08) = pLocal5;
    }
}

// 0x000000014050ED60
static void sub_000000014050ED60()
{
    while (sgptRosterList)
    {
        void* pLocal1 = sub_000000014050E900(((D2RosterUnitStrc*)sgptRosterList)->wPartyId);
        sub_000000014050E9F0((Object_14050E8B0*)pLocal1);
    }
}

// 0x000000014050EDA0
static void sub_000000014050EDA0()
{
    Object_14050E8B0* pLocal1 = (Object_14050E8B0*)g_0000000149D808B0;
    while (pLocal1)
    {
        (*(void **)&pLocal1->p08) = sub_000000014050E6B0((Object_14050E6B0*)pLocal1->p08);
        pLocal1 = (Object_14050E8B0*)pLocal1->p10;
    }
    sub_000000014050EAE0();
}

// 0x000000014050EDF0
static void sub_000000014050EDF0()
{
    Object_14050EAE0* pLocal1 = g_0000000149D808B0;
    Roster* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal2)
            pLocal2->p148 = pLocal1->p08;
        else
        {
            sgptRosterList = pLocal1->p08;
            pLocal2 = pLocal1->p08;
        }
        pLocal1->p08 = nullptr;
        if (pLocal2)
        {
            while (pLocal2->p148)
            {
                pLocal2 = pLocal2->p148;
            }
        }
        pLocal1 = pLocal1->p10;
    }
}

// 0x000000014050EEA0
static void sub_000000014050EEA0(int nArg1)
{
    Roster* pLocal1 = sgptRosterList;
    Roster* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n48 == nArg1 && pLocal2)
        {
            pLocal2->p148 = pLocal1->p148;
            pLocal1->p148 = sgptRosterList;
            sgptRosterList = pLocal1;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p148;
    }
}

// 0x000000014050EF40
int sub_000000014050EF40(Object_14050EF40* pArg1)
{
    Object_14050EF40* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n88;
}

// 0x000000014050EF80
int sub_000000014050EF80(Object_14050EF80* pArg1)
{
    Object_14050EF80* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return (int)(&pLocal1->n8A);
}

// 0x000000014050EFC0
int sub_000000014050EFC0(Object_14050EFC0* pArg1)
{
    Object_14050EFC0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return (int)(&pLocal1->n8E);
}

// 0x000000014050F000
static void sub_000000014050F000(Object_14050F000* ptRoster, unsigned short nArg2)
{
    int nLocal1 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"), 0x59C);
#line 1438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(ptRoster);
    sub_000000014063BC00(nLocal1, ptRoster->n48);
    sub_000000014063BDC0(nLocal1, ptRoster->n48, nArg2, !sub_000000014063BE40(nLocal1, ptRoster->n48, nArg2) ? 1 : 0);
}

// 0x000000014050F0D0
static void* sub_000000014050F0D0()
{
    D2RosterUnitStrc* ptRoster = 0;
    int nLocal2 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x61D);
    ptRoster = (D2RosterUnitStrc*)FindUnit(nLocal2);
#line 1568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_ASSERT(ptRoster);
    ptRoster->wPartyId = 0xFFFF;
    ptRoster->n68 = 1;
    sub_000000014050B250();
    Object_14050F0D0_2 tLocal3{By_0F0D0::sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), By_0F0D0::sub_000000014035B680((void*)"RebuildList", (void*)11)};
    UISystem::Broadcast(&tLocal3);
    sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    return ptRoster;
}

// 0x0000000140510340
void sub_0000000140510340(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)28, (const char*)pArg2);
}

// 0x0000000140510370
void sub_0000000140510370(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)85, (const char*)pArg2);
}

// 0x00000001405103A0
void* sub_00000001405103A0(Object_14046CBB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)16, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140510430
void* sub_0000000140510430(Object_14046CBB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x150, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001405104C0
void* sub_00000001405104C0(Object_14046CBB0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)24, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

