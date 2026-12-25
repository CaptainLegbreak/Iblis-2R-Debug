// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B3D90;
struct Object_1408B3D90_1;
struct Object_1408B3D90_2;
struct UNIT;
struct Object_1408B3D90_2
{
    char _unk0x00[0x10];
};
struct Object_1408B3D90_1
{
    char _unk0x00[0x100];
};
struct Object_1408B3D90
{
    char _unk0x00[0x10];
};

int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B3D90
void sub_00000001408B3D90(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (StatsGetCurrentStat(pArg1, 70, 0) > 0 || ITEMSGetMaxStack(pArg1) > 0)
    {
        int nLocal1 = ITEMSGetMaxStack(pArg1);
        int nLocal2 = StatsGetCurrentStat(pArg1, 70, 0);
        Object_1408B3D90 tLocal3;
        Object_1408B3D90* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"ItemStats1i"));
        Object_1408B3D90_1 tLocal6;
        sub_0000000140381040(&tLocal6, pLocal5, nLocal2, nLocal1);
        sub_000000014040D210(pArg2, &tLocal6);
        Object_1408B3D90_2 tLocal7;
        Object_1408B3D90_2* pLocal8 = &tLocal7;
        sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal8, (void*)"newline")));
    }
}
