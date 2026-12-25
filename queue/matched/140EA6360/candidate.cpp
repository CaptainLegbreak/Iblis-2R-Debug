// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140EA5B90;
struct UNIT;
struct Object_140EA6360;
struct Object_140EA6360
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void QUESTS_InitScrollTextChain(void*, void*, short, int);   // 0x0000000140D9F560
int QUESTS_CheckPlayerGUID(void*, int);   // 0x0000000140DA0AC0
bool sub_0000000140EA5B90(Object_140EA5B90*, void*, unsigned char*);   // 0x0000000140EA5B90

// 0x0000000140EA6360
void ACT2Q2_Callback00_NpcActivate(void* pArg1, Object_140EA6360* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 10, 13);
    int nLocal4 = sub_00000001409A5180(pLocal2, 10, 0);
    short nLocal5 = (short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 419);
    if (nLocal5 != 244)
    {
        return;
    }
    if (sub_00000001409A5180(pLocal2, 10, 1))
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    unsigned char nLocal6;
    if (sub_0000000140EA5B90((Object_140EA5B90*)pLocal1, pArg2->p18, &nLocal6) && nLocal6 != 255)
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, 244, nLocal6);
        return;
    }
    if (QUESTS_CheckPlayerGUID(pLocal1, UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 441)))
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal4 == 1 && !nLocal3)
    {
        return;
    }
    if (nLocal4 == 1 && nLocal3 == 1)
    {
        return;
    }
    if (nLocal6 > 9 && sub_00000001409A5180(pLocal2, 10, 3))
    {
        nLocal6 = 6;
    }
    if (nLocal6 <= 9)
    {
        QUESTS_InitScrollTextChain(pLocal1, pArg2->p28, 244, nLocal6);
    }
}
