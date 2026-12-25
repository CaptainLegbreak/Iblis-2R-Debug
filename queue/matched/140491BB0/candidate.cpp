// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataArrayStrc;
struct D2SeedStrc;
struct Object_140491BB0;
struct Object_140491BB0_1;
struct UNIT;
struct Object_140491BB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140491BB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int nWhichRain;                         // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
void sub_00000001404980F0(void*, void*);   // 0x00000001404980F0
void* sub_0000000140498390(void*);   // 0x0000000140498390
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001419FB8E0(void*);   // 0x00000001419FB8E0
void* sub_00000001419FBB80(void*, int);   // 0x00000001419FBB80

// 0x0000000140491BB0
void sub_0000000140491BB0(int nArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* hCtrlUnit = UnitGetControl(sub_0000000140367E00());
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal1 = UNITS_GetSeed(hCtrlUnit);
    int nLocal2 = sub_00000001419FB8E0(gpWeatherBubbles);
    if (nLocal2 != -1)
    {
        Object_140491BB0* tBubble = (Object_140491BB0*)sub_00000001419FBB80(gpWeatherBubbles, nLocal2);
        if (sub_00000001416CC9D0())
        {
            tBubble->n04 = nArg3 + (sub_0000000140491050(pLocal1, 0, 5) - 2 << 16);
            tBubble->n08 = nArg4 + (sub_0000000140491050(pLocal1, 0, 5) - 2 << 16);
        }
        else
        {
            int nLocal3 = sub_0000000140491050(pLocal1, 0, 80);
            int nLocal4 = 80 - (sub_000000014041DF40(nLocal3 - 40) << 1);
            tBubble->n04 = nArg1 + sub_0000000140491050(pLocal1, -nLocal4, nLocal4 << 1);
            tBubble->n08 = nArg2 + nLocal3 - 30;
        }
        tBubble->nWhichRain = 2;
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
        D2_ASSERT(tBubble->nWhichRain >= 0 && tBubble->nWhichRain < 4);
        tBubble->n10 = 0;
        tBubble->n14 = 2;
        Object_140491BB0_1 tLocal5;
        tLocal5.n00 = tBubble->n04;
        tLocal5.n04 = tBubble->n08;
        tLocal5.n08 = tBubble->nWhichRain;
        void* pLocal6 = sub_0000000140498390(sub_0000000140A2E750());
        sub_00000001404980F0(pLocal6, &tLocal5);
    }
}
