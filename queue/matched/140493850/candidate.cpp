// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUMBER_OF_RAIN_STATES = 4,
};
struct D2SeedStrc;
struct UNIT;

extern int g_0000000149D5B940;   // 0x0000000149D5B940
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern int g_0000000149D5B9AC;   // 0x0000000149D5B9AC
extern int g_0000000149D5B9BC;   // 0x0000000149D5B9BC
extern int g_0000000149D5B9CC;   // 0x0000000149D5B9CC
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int sub_00000001404933B0(int);   // 0x00000001404933B0
void sub_0000000140493590();   // 0x0000000140493590
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140493850
void sub_0000000140493850(int eState)
{
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(eState >= 0 && eState < NUMBER_OF_RAIN_STATES);
    if (g_0000000149D5B9BC != 0 && eState != 0)
        return;
    if (g_0000000149D5B9AC != 0 && eState != 2)
        return;
    g_0000000149D5B9CC = eState;
    UNIT* hCtrlUnit = sub_000000014039CEC0(sub_0000000140367E00());
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(hCtrlUnit);
    switch (eState)
    {
    case 0:
        g_0000000149D5B944 = 0;
        break;
    case 1:
        sub_00000001404933B0(0);
        g_0000000149D5B940 = sub_0000000140491050(pLocal1, 32, 224);
        break;
    case 2:
        sub_0000000140493590();
        break;
    case 3:
        g_0000000149D5B974 = 0;
    }
}
