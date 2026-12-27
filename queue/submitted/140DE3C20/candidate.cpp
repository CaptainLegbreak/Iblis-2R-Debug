// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140DE3C20_1;
struct UNIT;
struct Object_140DE3C20_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct D2SkillsTxt
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140DE3C20
unsigned char sub_0000000140DE3C20(UNIT* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    if (!pArg3)
        return 0;
    if (pArg3->nA0 < 0 || pArg3->nA0 >= DataTablesGetNumStates(UnitGetGameVersion((UNIT const*)pArg1)))
        return 0;
    if (UnitGetType(pArg2) != 1 || StatsGetAlignment(pArg2))
        return 0;
    if (MonsterUniqueTestFlag(pArg2, 0x600))
        return 0;
    Object_140DE3C20_1* pLocal1 = (Object_140DE3C20_1*)sub_0000000140A8FA20(pArg2);
    if (!pLocal1 || pLocal1->n40 == -1)
        return 0;
    if (MONSTERS_GetHirelingAct(pArg2))
        return 0;
    if (!sub_00000001409F6620(pArg2, 1, 0, 0, 0))
        return 0;
    return 1;
}
