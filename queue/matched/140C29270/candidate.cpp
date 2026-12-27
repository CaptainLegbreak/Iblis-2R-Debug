// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140C28F70(int, int, int);   // 0x0000000140C28F70
int sub_0000000140C290A0(unsigned char, int, int);   // 0x0000000140C290A0
int sub_0000000140C29110(D2GameStrc*, UNIT*, int, unsigned int);   // 0x0000000140C29110
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C29270
int SUNITDMG_ComputeExperienceGain(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 > 0x7FFFFF)
    {
        nArg5 = 0x7FFFFF;
    }
    if (nArg5 <= 0)
    {
        return 1;
    }
    if (nArg3 >= DATATBLS_GetMaxLevel(pArg1->gameVersion, !UnitGetType((UNIT*)pArg2) ? UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x102E) : 0))
    {
        return 0;
    }
    nArg5 = sub_0000000140C28F70(nArg3, nArg4, nArg5);
    nArg5 = sub_0000000140C290A0(pArg1->gameVersion, nArg3, nArg5);
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 85, 0);
    if (nLocal1)
    {
        nArg5 += (int)(long long)sub_000000014040F460(nArg5, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x1040);
    }
    nArg5 = sub_0000000140C29110((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg5);
    return nArg5;
}
