// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0A230_1;
struct Object_140A0B440;
struct Object_140A0B440_1;
struct Object_140A0B440_2;
struct Object_140A0B440_3;
struct Object_140A0B440_4;
struct Object_140A0B440_5;
struct Object_140A0B440
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x20];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0B440_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_140A0B440_2
{
    int _unk0x00[3];
};
struct Object_140A0B440_3
{
    int _unk0x00[3];
};
struct Object_140A0B440_4
{
    int n00;                            // 0x00
};
struct Object_140A0B440_5
{
    int n00;                            // 0x00
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern char g_000000014999D2E0[];   // 0x000000014999D2E0
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
void sub_0000000140A0B3B0(void*);   // 0x0000000140A0B3B0

// 0x0000000140A0B440
void sub_0000000140A0B440(Object_140A0B440* pArg1, int nArg2, float fArg3)
{
    pArg1->f08 += 1.0f * fArg3;
    if (!pArg1->n34)
    {
        if (nArg2 == 3)
        {
            pArg1->f08 += 15.0f * fArg3;
        }
        else
        {
            int nLocal1 = pArg1->n00;
            if (((Object_140A0B440_1*)g_000000014999D290)[nLocal1].n04 == 2)
            {
                pArg1->f08 += 1.0f * fArg3;
                if (nArg2 == 2)
                {
                    pArg1->f08 += 8.0f * fArg3;
                }
            }
        }
    }
    if (pArg1->f08 >= (float)(pArg1->n2C * 360))
    {
        pArg1->f08 = 0.0f;
    }
    int nLocal2 = pArg1->n00 + 1;
    if ((unsigned long long)(long long)nLocal2 >= 6)
    {
        nLocal2 = 0;
    }
    Object_140A0B440_4* pLocal3 = 0;
    Object_140A0B440_5* pLocal4 = 0;
    if (!pArg1->n34)
    {
        pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_1*)g_000000014999D290 + pArg1->n00);
        pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_1*)g_000000014999D290 + nLocal2);
    }
    else
    {
        if (nArg2 == 3)
        {
            pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_2*)g_000000014999D2E0 + pArg1->n00);
            pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_2*)g_000000014999D2E0 + nLocal2);
        }
        else
        {
            pLocal3 = (Object_140A0B440_4*)((Object_140A0B440_3*)g_000000014999D330 + pArg1->n00);
            pLocal4 = (Object_140A0B440_5*)((Object_140A0B440_3*)g_000000014999D330 + nLocal2);
        }
    }
    float fLocal5 = pArg1->f08 >= (float)(pLocal3->n00 * pArg1->n2C) ? pArg1->f08 - (float)(pLocal3->n00 * pArg1->n2C) : pArg1->f08 + (float)((360 - pLocal3->n00) * pArg1->n2C);
    int nLocal6 = pLocal3->n00 <= pLocal4->n00 ? (pLocal4->n00 - pLocal3->n00) * pArg1->n2C : (pLocal4->n00 + 360 - pLocal3->n00) * pArg1->n2C;
    if (fLocal5 > (float)nLocal6)
    {
        ++pArg1->n00;
        if ((unsigned long long)(long long)pArg1->n00 >= 6)
        {
            pArg1->n00 = 0;
        }
        sub_0000000140A0B3B0(pArg1);
    }
}
