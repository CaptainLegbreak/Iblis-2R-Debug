// Source/D2Client/D2GameStrc/ProcessSkillPerfTest.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Client/GamePrivate.h"


struct sub_0000000140383FB0_Arg;


struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

extern char g_0000000149DCE8A0[];   // 0x0000000149DCE8A0


// 0x000000014058D930
bool sub_000000014058D930(void* pArg1)
{
    int nLocal1 = sub_00000001409D8430(GetGlobalInitParams().gameVersion, pArg1);
    unsigned char nLocal2;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"lowqualityitemsonly 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"cli", sub_0000000140335370(&nLocal3)));
    switch (sub_00000001409D54B0(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessSkillPerfTest.cpp", 344))
    {
    case 133:
    case 140:
    case 147:
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
        break;
    default:
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
    }
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"lowqualityitemsonly 0", sub_0000000140335370(&nLocal4)));
    return true;
}

