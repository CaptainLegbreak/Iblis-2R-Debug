// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                          // 0xA2
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EE1070
bool sub_0000000140EE1070(void* pArg1, D2SkillsTxt* pArg2)
{
    int nLocal1 = pArg2->nA2;
    return nLocal1 && pArg1 && StatsGetState_1409D1C80((UNIT*)pArg1, nLocal1);
}
