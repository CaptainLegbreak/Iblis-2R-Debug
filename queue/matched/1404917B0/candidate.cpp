// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataArrayStrc;
struct D2SeedStrc;
struct Object_1419FB7F0;
struct UNIT;
struct D2DataArrayStrc
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};

extern D2DataArrayStrc* gpWeatherSplashes;   // 0x0000000149D5B928
extern D2DataArrayStrc* gpWeatherBubbles;   // 0x0000000149D5B930
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern float g_0000000149D5B950;   // 0x0000000149D5B950
extern int g_0000000149D5B978;   // 0x0000000149D5B978
extern int g_0000000149D5BAA4;   // 0x0000000149D5BAA4
extern int g_0000000149D5BAA8;   // 0x0000000149D5BAA8
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404925F0(void*);   // 0x00000001404925F0
void sub_0000000140492EA0(void*);   // 0x0000000140492EA0
void sub_0000000140493B60(void*);   // 0x0000000140493B60
void sub_0000000140493C90(void*);   // 0x0000000140493C90
void sub_0000000140493F60(void*, void*);   // 0x0000000140493F60
void sub_0000000140494040(void*);   // 0x0000000140494040
void sub_00000001404941C0(float, float);   // 0x00000001404941C0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001419FB7F0(Object_1419FB7F0*);   // 0x00000001419FB7F0

// 0x00000001404917B0
void sub_00000001404917B0()
{
    int nLocal1;
    int nLocal2;
    sub_0000000140493F60(&nLocal2, &nLocal1);
    if (nLocal2 == 0 && g_0000000149D5BAA4 != 0)
    {
        if (gpWeatherParticles->n114 != 0)
            sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherParticles);
        if (gpWeatherSplashes->n114 != 0)
            sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherSplashes);
    }
    if (nLocal1 == 0 && g_0000000149D5BAA8 != 0 && gpWeatherBubbles->n114 != 0)
        sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherBubbles);
    g_0000000149D5BAA4 = nLocal2;
    g_0000000149D5BAA8 = nLocal1;
    int nLocal3 = sub_0000000140369110();
    UNIT* hCtrlUnit = UnitGetControl(sub_0000000140367E00());
#line 1353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(hCtrlUnit);
    if ((unsigned int)nLocal3 > g_0000000149D5B978)
    {
        g_0000000149D5B978 = nLocal3;
        float fLocal5 = g_0000000149D5B950;
        if (nLocal2 != 0)
        {
            if (gpWeatherParticles->n114 != 0)
                sub_00000001404925F0(pLocal4);
            sub_0000000140493B60(pLocal4);
            sub_0000000140494040(pLocal4);
            sub_0000000140492EA0(pLocal4);
        }
        else
            g_0000000149D5B950 = 0.0f;
        sub_00000001404941C0(fLocal5, g_0000000149D5B950);
        if (nLocal1 != 0)
            sub_0000000140493C90(pLocal4);
    }
}
