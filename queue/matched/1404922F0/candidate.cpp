// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataArrayStrc;
struct D2SeedStrc;
struct Object_1404922F0;
struct UNIT;
struct Object_1404922F0
{
    void* _unk0x00[2];
};
struct D2DataArrayStrc
{
    char _unk0x00[0x114];
    int n114;                               // 0x114
};

extern int g_0000000149955C40;   // 0x0000000149955C40
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B968;   // 0x0000000149D5B968
extern int g_0000000149D5B96C;   // 0x0000000149D5B96C
extern int g_0000000149D5B970;   // 0x0000000149D5B970
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern unsigned int g_0000000149D67750;   // 0x0000000149D67750
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
void sub_00000001404928E0(void*);   // 0x00000001404928E0
void sub_0000000140492DE0();   // 0x0000000140492DE0
void sub_0000000140493F60(void*, void*);   // 0x0000000140493F60
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140601E40(void*, int, int, int);   // 0x0000000140601E40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404922F0
void sub_00000001404922F0()
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"EnvironmentalRainDraw");
    int nLocal2 = 0;
    Object_1404922F0 tLocal3;
    int nLocal4;
    sub_0000000140493F60(&nLocal4, &tLocal3);
    UNIT* hCtrlUnit = UnitGetControl(sub_0000000140367E00());
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT(hCtrlUnit);
    D2SeedStrc* pLocal5 = UNITS_GetSeed(hCtrlUnit);
    if (g_0000000149D5B974 != 0 && g_0000000149D5B96C != 0)
    {
        --g_0000000149D5B96C;
        if (g_0000000149D5B96C == 0)
        {
            if (g_0000000149D5B970 == 0)
            {
                g_0000000149D5B968 = 3;
                ++g_0000000149D5B970;
            }
            else
            {
                g_0000000149D5B968 = sub_0000000140491050(pLocal5, 500, 0x5DC);
                g_0000000149D5B970 = 0;
                if (g_0000000149955C40 != 0)
                {
                    int nLocal6 = sub_0000000140491050(pLocal5, 25, 50);
                    void* pLocal7 = sub_0000000140601530(202, nullptr, nLocal6, 0, 0);
                    if (pLocal7)
                    {
                        int nLocal8 = sub_0000000140491050(pLocal5, -200, 400);
                        int nLocal9 = sub_0000000140491050(pLocal5, -200, 400);
                        sub_0000000140601E40(pLocal7, nLocal9, nLocal8, 0);
                    }
                }
                else
                    g_0000000149955C40 = 1;
            }
        }
        if (g_0000000149D67750 >= 10)
        {
            sub_0000000140492DE0();
            nLocal2 = 1;
        }
    }
    if (nLocal2 == 0 && nLocal4 != 0 && gpWeatherParticles->n114 != 0)
        sub_00000001404928E0(pLocal5);
    sub_0000000140490D60(&nLocal1);
}
