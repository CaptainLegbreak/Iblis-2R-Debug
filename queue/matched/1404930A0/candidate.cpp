// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_SNOW_SHAPES = 8,
};
struct D2DataArrayStrc;
struct D2DrlgActStrc;
struct Object_1404930A0;
struct Object_1404930A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int nSize;                              // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern unsigned char g_0000000149D5B980[];   // 0x0000000149D5B980
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
extern unsigned char g_0000000149D5B990[];   // 0x0000000149D5B990
extern int g_0000000149D5B99C;   // 0x0000000149D5B99C
extern unsigned char g_0000000149D5B9A0[];   // 0x0000000149D5B9A0
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
void sub_0000000140493DC0(int, void*, void*);   // 0x0000000140493DC0
int sub_0000000140A0A6C0(void*, void*);   // 0x0000000140A0A6C0
int sub_00000001419FB8E0(void*);   // 0x00000001419FB8E0
void* sub_00000001419FBB80(void*, int);   // 0x00000001419FBB80

// 0x00000001404930A0
void sub_00000001404930A0(void* pArg1)
{
    int nLocal1 = sub_00000001419FB8E0(gpWeatherParticles);
    if (nLocal1 != -1)
    {
        Object_1404930A0* tParticle = (Object_1404930A0*)sub_00000001419FBB80(gpWeatherParticles, nLocal1);
        tParticle->n1C = 0;
        tParticle->n04 = sub_0000000140491050(pArg1, 0, g_00000001499557E0);
        tParticle->n0C = sub_0000000140491050(pArg1, 40, g_00000001499557E4 - g_00000001499557F0 - 40);
        tParticle->n08 = sub_0000000140491050(pArg1, -20, tParticle->n0C + 20);
        tParticle->n18 = sub_0000000140491050(pArg1, 0, 512);
        float fLocal2 = (float)(tParticle->n0C - 40) / (float)(g_00000001499557E4 - g_00000001499557F0 - 40);
        if (g_0000000149D5B98C != 0)
        {
            tParticle->n25 = 255;
            if ((unsigned int)sub_0000000140491050(pArg1, 0, 100) < 15)
                tParticle->n20 = 1;
            else
                tParticle->n20 = 1;
            tParticle->n14 = (int)(28.0f * fLocal2) + 8;
            tParticle->nSize = (tParticle->n0C - 40) * 7 / (g_00000001499557E4 - g_00000001499557F0 - 40);
            if (g_0000000149D5B99C != 0)
                ++tParticle->nSize;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
            D2_ASSERT(tParticle->nSize < NUM_SNOW_SHAPES && tParticle->nSize >= 0);
            sub_0000000140493DC0(tParticle->nSize, &tParticle->n25, &tParticle->n24);
            return;
        }
        int nLocal3 = sub_0000000140491050(pArg1, 0, 12);
        switch (sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr))
        {
        case 2:
            tParticle->n24 = g_0000000149D5B9A0[nLocal3];
            tParticle->n25 = 255;
            break;
        case 1:
        case 3:
            tParticle->n24 = g_0000000149D5B990[nLocal3];
            tParticle->n25 = 255;
            break;
        case 0:
            tParticle->n24 = g_0000000149D5B980[nLocal3];
            tParticle->n25 = 127;
        }
        tParticle->nSize = (int)(8.0f * fLocal2) + 4;
        tParticle->n14 = (int)(15.0f * fLocal2) + 15;
        tParticle->n20 = 3;
    }
}
