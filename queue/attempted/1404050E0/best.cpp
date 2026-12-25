// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000145BDF7B6[];   // 0x0000000145BDF7B6
extern char g_0000000145BDF7B7[];   // 0x0000000145BDF7B7
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x00000001404050E0
void* sub_00000001404050E0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == -1)
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145BDF7B6, (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    int nLocal2 = StatsGetCurrentStat(pArg2, nArg3, 0);
    int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, nArg3, 0);
    if (nArg3 == 7)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    else if (nArg3 == 9)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    else if (nArg3 == 11)
    {
        nLocal2 >>= 8;
        nLocal3 >>= 8;
    }
    if (nLocal2 > nLocal3)
    {
        Buffer tLocal4;
        InlineString16(&tLocal4);
        sub_00000001404109E0(&tLocal4, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"TooltipBaseValue")), nLocal3);
        sub_0000000140335390(pArg1, &tLocal4);
        FreeBuffer(tLocal4);
        return pArg1;
    }
    else
    {
        unsigned char nLocal5;
        sub_00000001403353E0(pArg1, (void const*)g_0000000145BDF7B7, (unsigned long long)sub_0000000140335370(&nLocal5));
        return pArg1;
    }
}
