// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140405290;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140405290
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145BDF7BB[];   // 0x0000000145BDF7BB
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140405290
void* sub_0000000140405290(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1 || nArg4 == -1)
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145BDF7BB, (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140405290* pLocal3 = (Object_140405290*)DATATBLS_GetDifficultyLevelsTxtRecord(nLocal2, sub_000000014036AEC0());
    int nLocal4 = StatsGetCurrentStat(pArg2, nArg3, 0);
    int nLocal5 = 0;
    int nLocal6 = StatsGetCurrentStat(pArg2, nArg4, 0);
    Buffer tLocal7;
    InlineString16(&tLocal7);
    if (nLocal6 > 0)
        sub_00000001404109E0(&tLocal7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"TooltipResistanceMaximum")), nLocal6);
    if (!sub_000000014036B040())
        nLocal5 = pLocal3->n00;
    else
        nLocal5 = pLocal3->n04;
    if (nLocal5 != 0)
    {
        Buffer tLocal8;
        InlineString16(&tLocal8);
        sub_00000001404109E0(&tLocal8, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"TooltipResistanceDifficultyPenalty")), nLocal5);
        if (sub_0000000140363840(&tLocal7))
            sub_000000014033D8E0(&tLocal7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
        sub_00000001403C2910(&tLocal7, &tLocal8);
        FreeBuffer(tLocal8);
    }
    if (nLocal4 > 0 && (nLocal5 != 0 || nLocal4 > nLocal6 + 75))
    {
        Buffer tLocal9;
        InlineString16(&tLocal9);
        sub_00000001404109E0(&tLocal9, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"TooltipResistanceBonus")), nLocal4);
        if (sub_0000000140363840(&tLocal7))
            sub_000000014033D8E0(&tLocal7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
        sub_00000001403C2910(&tLocal7, &tLocal9);
        FreeBuffer(tLocal9);
    }
    sub_0000000140335390(pArg1, &tLocal7);
    FreeBuffer(tLocal7);
    return pArg1;
}
