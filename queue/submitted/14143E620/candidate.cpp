// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_140354060
{
    char _unk0x00[0x60];
};

extern char g_0000000149A03AE4[];   // 0x0000000149A03AE4
extern char g_0000000149A03AE8[];   // 0x0000000149A03AE8
extern char g_0000000149A03AEC[];   // 0x0000000149A03AEC
extern int g_0000000149A03D2C;   // 0x0000000149A03D2C
extern int g_0000000149A03D30;   // 0x0000000149A03D30
extern float g_0000000149A03D34;   // 0x0000000149A03D34
extern float g_0000000149A03D38;   // 0x0000000149A03D38
extern float g_0000000149A03D3C;   // 0x0000000149A03D3C
extern float g_0000000149A03D40;   // 0x0000000149A03D40
extern float g_0000000149A03D44;   // 0x0000000149A03D44
extern float g_0000000149A03D48;   // 0x0000000149A03D48
extern float g_0000000149A03D4C;   // 0x0000000149A03D4C
extern float g_000000014AAC3DF4;   // 0x000000014AAC3DF4
extern float g_000000014AAC3DF8;   // 0x000000014AAC3DF8
extern float g_000000014AAC3DFC;   // 0x000000014AAC3DFC
extern char g_000000014AAC3E18[];   // 0x000000014AAC3E18
extern float g_000000014AAC3E30;   // 0x000000014AAC3E30
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_000000014143AEF0(void*, void*, void*, int);   // 0x000000014143AEF0
bool sub_000000014143AFF0(void*, void*, void*, int);   // 0x000000014143AFF0
bool sub_000000014143B0F0(void*, void*, void*, int);   // 0x000000014143B0F0
void sub_000000014143C800(void*, void*);   // 0x000000014143C800
void sub_000000014143C830(void*, void*);   // 0x000000014143C830
void sub_000000014143FF20(void*);   // 0x000000014143FF20
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x000000014143E620
void sub_000000014143E620(void** pArg1, void* pArg2, int nArg3)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = *pArg1;
    void* pLocal3 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (LoadDocument((FJSONUtils*)(&tLocal1), pLocal4, pLocal3, pLocal2))
    {
        Object_140354060* pLocal5 = &tLocal1;
        sub_000000014143AFF0(pLocal5, (void*)"defaultCharacterLookAtHeightFraction", g_0000000149A03AE4, 1);
        sub_000000014143AFF0(pLocal5, (void*)"defaultObjectLookAtHeightFraction", g_0000000149A03AE8, 1);
        sub_000000014143AFF0(pLocal5, (void*)"defaultAttackHeightFraction", g_0000000149A03AEC, 1);
        sub_000000014143FF20(g_000000014AAC3E18);
        sub_000000014143B0F0(pLocal5, (void*)"defaultLookAtBones", g_000000014AAC3E18, 0);
        sub_000000014143AEF0(pLocal5, (void*)"poiAcquireDistance", &g_0000000149A03D2C, 1);
        sub_000000014143AEF0(pLocal5, (void*)"poiMaxDistance", &g_0000000149A03D30, 1);
        sub_000000014143AFF0(pLocal5, (void*)"poiCloseDistance", &g_0000000149A03D34, 1);
        if (g_0000000149A03D34 > (float)g_0000000149A03D2C)
        {
            float fLocal6 = (float)g_0000000149A03D2C;
            sub_000000014143C830(&g_0000000149A03D34, &fLocal6);
            g_0000000149A03D2C = (int)fLocal6;
            if (g_0000000149A03D34 > (float)g_0000000149A03D30)
            {
                float fLocal7 = (float)g_0000000149A03D30;
                sub_000000014143C830(&g_0000000149A03D34, &fLocal7);
                g_0000000149A03D30 = (int)fLocal7;
            }
        }
        if (g_0000000149A03D2C > g_0000000149A03D30)
            sub_000000014143C800(&g_0000000149A03D2C, &g_0000000149A03D30);
        sub_000000014143AFF0(pLocal5, (void*)"poiGlanceMinTime", &g_0000000149A03D40, 1);
        sub_000000014143AFF0(pLocal5, (void*)"poiGlanceMaxTime", &g_0000000149A03D44, 1);
        if (g_0000000149A03D40 > g_0000000149A03D44)
            sub_000000014143C830(&g_0000000149A03D40, &g_0000000149A03D44);
        sub_000000014143AFF0(pLocal5, (void*)"poiCooldownMinTime", &g_0000000149A03D48, 1);
        sub_000000014143AFF0(pLocal5, (void*)"poiCooldownMaxTime", &g_0000000149A03D4C, 1);
        if (g_0000000149A03D48 > g_0000000149A03D4C)
            sub_000000014143C830(&g_0000000149A03D48, &g_0000000149A03D4C);
        sub_000000014143AFF0(pLocal5, (void*)"poiAcquireAngle", &g_0000000149A03D38, 1);
        sub_000000014143AFF0(pLocal5, (void*)"poiMaxAngle", &g_0000000149A03D3C, 1);
        if (g_0000000149A03D38 > g_0000000149A03D3C)
            sub_000000014143C830(&g_0000000149A03D38, &g_0000000149A03D3C);
        g_000000014AAC3E30 = sub_0000000140535100(g_0000000149A03D38);
        g_000000014AAC3DF8 = sub_0000000140535100(g_0000000149A03D3C);
        g_000000014AAC3DFC = cosf(g_000000014AAC3E30);
        g_000000014AAC3DF4 = cosf(g_000000014AAC3DF8);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
