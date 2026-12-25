// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_140492EA0;
struct Object_140492EA0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};

extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern int g_0000000149D5B94C;   // 0x0000000149D5B94C
extern int g_0000000149D5B954;   // 0x0000000149D5B954
extern int g_0000000149D5B958[];   // 0x0000000149D5B958
extern int g_0000000149D5B960[];   // 0x0000000149D5B960
extern int g_0000000149D5B968;   // 0x0000000149D5B968
extern int g_0000000149D5B96C;   // 0x0000000149D5B96C
extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
void sub_00000001404930A0(void*);   // 0x00000001404930A0
void sub_0000000140497E50(void*, void*);   // 0x0000000140497E50
void* sub_0000000140498310(void*);   // 0x0000000140498310
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x0000000140492EA0
void sub_0000000140492EA0(void* pArg1)
{
    while (((Object_140492EA0*)gpWeatherParticles)->n114 < g_0000000149D5B944)
    {
        sub_00000001404930A0(pArg1);
    }
    int nLocal1 = g_0000000149D5B98C ? 1 : 2;
    if (g_0000000149D5B94C < g_0000000149D5B948)
    {
        g_0000000149D5B948 = g_0000000149D5B94C > g_0000000149D5B948 - nLocal1 ? g_0000000149D5B94C : g_0000000149D5B948 - nLocal1;
    }
    else
    {
        if (g_0000000149D5B94C > g_0000000149D5B948)
        {
            g_0000000149D5B948 = g_0000000149D5B94C < g_0000000149D5B948 + nLocal1 ? g_0000000149D5B94C : g_0000000149D5B948 + nLocal1;
        }
    }
    --g_0000000149D5B954;
    if (!g_0000000149D5B954)
    {
        if (g_0000000149D5B98C)
        {
            g_0000000149D5B954 = sub_0000000140491050(pArg1, 250, 875);
            int nLocal2 = 0;
            g_0000000149D5B94C = sub_0000000140491050(pArg1, ((int*)g_0000000149D5B958)[nLocal2], ((int*)g_0000000149D5B960)[nLocal2]);
        }
        else
        {
            g_0000000149D5B954 = sub_0000000140491050(pArg1, 125, 375);
            g_0000000149D5B94C = sub_0000000140491050(pArg1, 92, 71);
        }
    }
    if (g_0000000149D5B974)
    {
        --g_0000000149D5B968;
        if (!g_0000000149D5B968)
        {
            g_0000000149D5B96C = 1;
            void* pLocal3 = sub_0000000140498310(sub_0000000140A2E750());
            int nLocal4 = g_0000000149D5B96C;
            sub_0000000140497E50(pLocal3, &nLocal4);
        }
    }
}
