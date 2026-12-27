// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2SeedStrc;
struct Object_140E31BE0;
struct UNIT;
struct Object_140E31BE0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x8];
};

extern Object_140E31BE0 g_00000001499E08F0[];   // 0x00000001499E08F0
extern int g_00000001499E0958[];   // 0x00000001499E0958
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC0520(void*, int, int, int);   // 0x0000000140CC0520
void sub_0000000140D865D0(UNIT*, unsigned char, unsigned char);   // 0x0000000140D865D0

// 0x0000000140E31BE0
void sub_0000000140E31BE0(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 > 10)
        nArg4 = 10;
    sub_0000000140D865D0(pArg2, 0, (&g_00000001499E08F0[nArg4])->an00[0]);
    sub_0000000140D865D0(pArg2, 1, (&g_00000001499E08F0[nArg4])->an00[2]);
    sub_0000000140D865D0(pArg2, 8, (&g_00000001499E08F0[nArg4])->an00[3]);
    sub_0000000140D865D0(pArg2, 9, (&g_00000001499E08F0[nArg4])->an00[4]);
    sub_0000000140D865D0(pArg2, 2, (&g_00000001499E08F0[nArg4])->an00[5]);
    sub_0000000140D865D0(pArg2, 3, (&g_00000001499E08F0[nArg4])->an00[6]);
    sub_0000000140D865D0(pArg2, 4, (&g_00000001499E08F0[nArg4])->an00[7]);
    if (nArg5 != 0)
        sub_0000000140D865D0(pArg2, 7, (&g_00000001499E08F0[nArg4])->an00[1]);
    if (nArg6 != 0)
    {
        int nLocal1 = nArg3 < 13 && nArg3 >= 0 ? g_00000001499E0958[nArg3] : -1;
        if (nLocal1 == -1)
            nLocal1 = (int)sub_0000000140490FC0(UNITS_GetSeed(pArg1), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0x523);
        sub_0000000140D865D0(pArg2, 11, (unsigned char)nLocal1);
        sub_0000000140D865D0(pArg2, 12, (unsigned char)nLocal1);
        sub_0000000140CC0520(CMNACCESS_GetMonsterUnk30(pArg2), 1, 0, -666);
        return;
    }
    sub_0000000140D865D0(pArg2, 5, (&g_00000001499E08F0[nArg4])->an00[8]);
}
