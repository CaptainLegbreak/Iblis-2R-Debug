// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001409D1BD0(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190

// 0x0000000140C25080
void sub_0000000140C25080(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    if (UnitIsDead(pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
        return;
    sub_00000001409D1BD0(pArg2, nArg3, 0);
    if (!UnitIsDead(pArg2))
        sub_00000001409D1BD0(pArg2, 107, 0);
    UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 457);
}
