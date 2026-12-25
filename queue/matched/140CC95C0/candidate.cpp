// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC9E70(D2GameStrc*, UNIT*, UNIT*, int, int, int, unsigned char, unsigned short);   // 0x0000000140CC9E70

// 0x0000000140CC95C0
int sub_0000000140CC95C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2;
    int nLocal3;
    if ((int)(long long)sub_0000000140490FC0(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 702))
    {
        nLocal3 = nArg5;
        nLocal2 = sub_0000000140491100(pLocal1, nArg5);
    }
    else
    {
        nLocal3 = sub_0000000140491100(pLocal1, nArg5);
        nLocal2 = nArg5;
    }
    if ((int)(long long)sub_0000000140490FC0(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 713))
        nLocal3 = -nLocal3;
    if ((int)(long long)sub_0000000140490FC0(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 715))
        nLocal2 = -nLocal2;
    nArg3 += nLocal3;
    nArg4 += nLocal2;
    int nLocal4 = nArg3;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, nArg6 == 1 ? 15 : 2, nLocal4, nArg4, 1, nArg7);
}
