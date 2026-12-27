// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_0000000140911FB0(UNIT*, int);   // 0x0000000140911FB0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs this caller does not show the class behind the pointer
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140E760B0(void*, UNIT*, int, int);   // 0x0000000140E760B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C24A90
void sub_0000000140C24A90(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    sub_0000000140E760B0(SUNIT_GetGameFromUnit(pArg2), (UNIT*)pArg2, 1, nArg3);
    if (UnitIsDead(pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
        return;
    if (!sub_0000000140911FB0(pArg2, nArg3))
    {
        SKILLS_GetPassiveState(pArg2, nArg3, 0);
        UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 326);
        sub_0000000140BF4550(pArg2);
    }
}
