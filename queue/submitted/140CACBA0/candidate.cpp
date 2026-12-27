// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA40F0(void*, void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA40F0
// iblis: differs the result is used here
void MONSTERUNIQUE_TransferUMods(void*, void*, unsigned char, unsigned char);   // 0x0000000140CAC3E0
int sub_0000000140CACAE0(UNIT*);   // 0x0000000140CACAE0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140E8ED50(UNIT*, UNIT*);   // 0x0000000140E8ED50

// 0x0000000140CACBA0
void sub_0000000140CACBA0(D2GameStrc* pArg1, void* pArg2, void* pArg3, UNIT* pArg4, int nArg5, int nArg6, unsigned short nArg7)
{
    if (g_0000000149EAA2EC != 0)
        return;
    if (MonsterUniqueTestFlag(pArg4, 4))
        return;
    int nLocal1 = sub_0000000140CACAE0(pArg4);
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return;
    int nLocal2 = sub_0000000140491100(UNITS_GetSeed(pArg4), nArg6 - nArg5 + 1) + nArg5;
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        nArg7 |= 576;
        UNIT* pLocal4;
        if (pArg3)
            pLocal4 = (UNIT*)sub_0000000140CA40F0(pArg1, pArg3, pArg4, nLocal1, 1, 3, nArg7);
        else
            pLocal4 = (UNIT*)sub_0000000140CA4040(pArg1, pArg4, nLocal1, 1, 3, nArg7);
        if (pLocal4)
        {
            MONSTERUNIQUE_TransferUMods(pArg4, pLocal4, 0, 1);
            sub_0000000140CC45A0(pArg1, pLocal4, UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 953), 1, 0, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg4, pLocal4);
            sub_0000000140E8ED50(pLocal4, pArg4);
            MonsterUniqueSetFlag(pLocal4, 16, true);
        }
    }
}
