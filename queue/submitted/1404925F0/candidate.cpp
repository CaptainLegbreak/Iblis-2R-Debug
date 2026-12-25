// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_1404925F0;
struct Object_1419FBAA0;
struct Object_1404925F0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct D2DataArrayStrc
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    int n114;                               // 0x114
    char _unk0x118[0x8];
    Object_1404925F0* p120;                 // 0x120
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149D2BA90;   // 0x0000000149D2BA90
extern int g_0000000149D2BA94;   // 0x0000000149D2BA94
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B944;   // 0x0000000149D5B944
extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern float g_0000000149D5B950;   // 0x0000000149D5B950
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
extern int g_0000000149D5BA98;   // 0x0000000149D5BA98
void sub_00000001404930A0(void*);   // 0x00000001404930A0
float sub_0000000140498710(float);   // 0x0000000140498710
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0
void sub_00000001419FBAA0(Object_1419FBAA0*, int);   // 0x00000001419FBAA0

// 0x00000001404925F0
void sub_00000001404925F0(void* pArg1)
{
    float fLocal1;
    if (g_0000000149D5B98C != 0)
    {
        fLocal1 = sub_0000000140498710(sub_0000000141973960(g_0000000149D5B948));
        if (0.25f > fLocal1)
            fLocal1 = 0.25f;
    }
    else
        fLocal1 = 0.85f + 0.15f * g_0000000149D5B950;
    int nLocal2 = 0;
    for (Object_1404925F0* pLocal3 = gpWeatherParticles->p120; nLocal2 <= gpWeatherParticles->n110; ++nLocal2, ++pLocal3)
    {
        if (pLocal3->n00)
        {
            int nLocal4 = (int)((float)pLocal3->n14 * fLocal1);
            float fLocal5 = (float)nLocal4;
            int nLocal6 = (int)(fLocal5 * sub_0000000141973960(g_0000000149D5B948));
            float fLocal7 = (float)nLocal4;
            int nLocal8 = (int)(fLocal7 * sub_00000001419739A0(g_0000000149D5B948));
            pLocal3->n08 = nLocal8 - g_0000000149D2BA94 + pLocal3->n08;
            if (pLocal3->n08 > pLocal3->n0C)
                pLocal3->n1C = 1;
            if (pLocal3->n1C != 0)
            {
                if (pLocal3->n20 == 0)
                {
                    sub_00000001419FBAA0((Object_1419FBAA0*)gpWeatherParticles, nLocal2 << 16);
                    if (gpWeatherParticles->n114 < g_0000000149D5B944)
                        sub_00000001404930A0(pArg1);
                }
                else
                {
                    pLocal3->n14 = 0;
                    nLocal8 = 0;
                    nLocal6 = nLocal8;
                    --pLocal3->n20;
                }
            }
            if (pLocal3->n00)
            {
                if (g_0000000149D5B98C != 0 && pLocal3->n1C == 0)
                    nLocal6 += (int)(2.0f * sub_00000001419739A0((unsigned int)((g_0000000149D5BA98 << 1) * 256) / 25 + pLocal3->n18 & 0x1FF));
                pLocal3->n04 = nLocal6 - g_0000000149D2BA90 + pLocal3->n04;
                if (pLocal3->n04 >= g_00000001499557E0)
                    pLocal3->n04 -= g_00000001499557E0;
                if (pLocal3->n04 < 0)
                    pLocal3->n04 += g_00000001499557E0;
            }
        }
    }
    ++g_0000000149D5BA98;
}
