// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B2010;
struct Object_1408B2010_1;
struct Object_1408B2010_2;
struct UNIT;
struct Object_1408B2010_2
{
    char _unk0x00[0x10];
};
struct Object_1408B2010_1
{
    char _unk0x00[0x400];
};
struct Object_1408B2010
{
    char _unk0x00[0x10];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int sub_0000000140A47440(void*);   // 0x0000000140A47440
// iblis: differs the pointer has no known class in this unit
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B2010
void sub_00000001408B2010(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140A47440(pArg1) && StatsGetCurrentMaxDurability(pArg1) > 0 && !sub_0000000140A42290(pArg1))
    {
        int nLocal1 = StatsGetCurrentMaxDurability(pArg1);
        int nLocal2 = StatsGetCurrentStat(pArg1, 72, 0);
        Object_1408B2010 tLocal3;
        Object_1408B2010* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"ItemStats1d"));
        Object_1408B2010_1 tLocal6;
        sub_00000001404C72F0(&tLocal6, pLocal5, nLocal2, nLocal1);
        sub_000000014040D210(pArg2, &tLocal6);
        Object_1408B2010_2 tLocal7;
        Object_1408B2010_2* pLocal8 = &tLocal7;
        sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal8, (void*)"newline")));
    }
}
