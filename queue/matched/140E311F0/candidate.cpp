// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x0000000140E311F0
int sub_0000000140E311F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 286);
    unsigned char nLocal2 = pArg1->nDataSet;
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 8))
        return 0;
    if (!sub_00000001409F67C0(pArg3))
        return 0;
    if (!sub_00000001409D7C20(pArg3, 0))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    return 1;
}
