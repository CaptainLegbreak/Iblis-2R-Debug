// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140356B90;
struct Roster;
struct UISystem;
struct UNIT;
struct Unit_00000001400E7DA0;
struct sub_000000014035B680_Value;
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
    void* _unk0x00[36];
};
struct Roster
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    void* p70;                              // 0x70
    char _unk0x78[0xC0];
    long long n138;                         // 0x138
    char _unk0x140[0x8];
    Roster* p148;                           // 0x148
};
struct Unit_00000001400E7DA0
{
    char _unk0x00[0x138];
    void* p138;                             // 0x138
};
struct sub_0000000140355A80_Arg : UISystem
{
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};

extern char g_0000000149D80760[];   // 0x0000000149D80760
extern Roster* sgptRosterList;   // 0x0000000149D808A0
extern Roster* g_0000000149D808A8;   // 0x0000000149D808A8
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs the class is given back by value: the caller copies it
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404530C0();   // 0x00000001404530C0
void sub_0000000140482D90(int, int);   // 0x0000000140482D90
void sub_000000014050B250();   // 0x000000014050B250
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
void* sub_000000014050E2C0(void*, int, void*);   // 0x000000014050E2C0
void sub_000000014050E400(void*, void*, int, int, void*, unsigned short, unsigned short, short, int, unsigned short, void*, void*, void*);   // 0x000000014050E400
void* sub_0000000140510AF0(void*);   // 0x0000000140510AF0
void* sub_000000014063BA20();   // 0x000000014063BA20
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C63FB0(void*, void*);   // 0x0000000143C63FB0
void sub_0000000143C66F20(void*);   // 0x0000000143C66F20

// 0x000000014050D030
void sub_000000014050D030(void* pArg1, int dwUnitId, int nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, void* pArg10, void* pArg11, void* pArg12)
{
    Roster* pLocal1 = nullptr;
    Roster* pLocal2 = g_0000000149D808A8;
    Roster* pLocal3 = nullptr;
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(dwUnitId != 0xFFFFFFFF);
    sub_0000000143C63FB0(pArg1, pArg12);
    if (pArg1)
        sub_0000000143C66F20(pArg1);
    pLocal1 = (Roster*)sub_000000014050E2C0(pArg4, dwUnitId, pArg1);
    if (pLocal1)
    {
        sub_000000014050E400(pLocal1, pArg1, dwUnitId, nArg3, pArg4, nArg5, nArg6, nArg7, nArg8, nArg9, pArg10, pArg11, pArg12);
        LogWrite((char const*)"\"Roster\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 309, (char const*)"Updating roster player - name %s, platformId: %llu", pArg4, pArg12);
        sub_000000014050B250();
        sub_0000000140355A80_Arg tLocal4{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
        (&tLocal4)->Broadcast();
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
    LogWrite((char const*)"\"Roster\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 360, (char const*)"Adding new roster player - name %s, platformId: %llu", pArg4, pArg12);
    sub_000000014050E400(pLocal1, pArg1, dwUnitId, nArg3, pArg4, nArg5, nArg6, nArg7, nArg8, nArg9, pArg10, pArg11, pArg12);
    pLocal1->p148 = sgptRosterList;
    sgptRosterList = pLocal1;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 1;
    unsigned char nLocal9 = 1;
    if (sub_0000000142A47E70(sub_00000001404530C0()) == 1 && 0 != 1 && 0 != 1 && 0 != 1)
    {
        UNIT* pLocal10 = UnitGetControl(sub_0000000140367E00());
        int nLocal11 = UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 382);
        if (nLocal11 != dwUnitId)
        {
            Unit_00000001400E7DA0* pLocal12 = FindUnit(nLocal11);
            if (pLocal12 && !pLocal12->p138)
                sub_0000000140482D90(4, dwUnitId);
        }
    }
    sub_000000014050B250();
    sub_0000000140355A80_Arg tLocal13{sub_000000014035B680((void*)"PartyPanelMessage", (void*)17), sub_000000014035B680((void*)"RebuildList", (void*)11)};
    (&tLocal13)->Broadcast();
    sub_0000000140356B90((Object_140356B90*)(&tLocal13));
}
