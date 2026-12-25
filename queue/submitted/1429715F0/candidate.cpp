// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970460;
struct Object_142970540;
struct Object_142970540_2;
struct Object_1429715F0;
struct Object_1429715F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_142970540_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
};

int sub_0000000142970400(void*);   // 0x0000000142970400
float sub_0000000142970460(Object_142970460*, int, int);   // 0x0000000142970460
void sub_0000000142970540(Object_142970540_2*, Object_142970540*, int);   // 0x0000000142970540

// 0x00000001429715F0
void sub_00000001429715F0(Object_1429715F0* pArg1, Object_142970540* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000142970400(pArg2);
    int nLocal3 = 0;
    Object_142970540_2 tLocal4;
    if (nArg3 == nLocal2)
    {
        if (nArg4 != 0)
        {
            sub_0000000142970540(&tLocal4, pArg2, 0);
            pArg1->f04 = 0.0f;
            pArg1->n0C = 0;
            pArg1->n10 = nLocal2;
            pArg1->f08 = tLocal4.f10 - tLocal4.f0C;
            pArg1->f00 = tLocal4.f04;
        }
        else
        {
            pArg1->f04 = 0.0f;
            pArg1->f00 = 0.0f;
            pArg1->f08 = 1.0f;
            while (nLocal3 < nLocal2)
            {
                sub_0000000142970540(&tLocal4, pArg2, nLocal3);
                nLocal1 = nLocal3;
                nLocal3 += tLocal4.n14;
            }
            pArg1->n0C = nLocal3;
            pArg1->n10 = 0;
            pArg1->n14 = nLocal1;
        }
        return;
    }
    pArg1->f04 = 0.0f;
    for (;;)
    {
        sub_0000000142970540(&tLocal4, pArg2, nLocal3);
        if (nArg3 < nLocal3 + tLocal4.n14)
            break;
        nLocal1 = nLocal3;
        nLocal3 += tLocal4.n14;
        pArg1->f04 += tLocal4.f08;
    }
    int nLocal5 = nLocal3;
    pArg1->n0C = nLocal5;
    pArg1->n10 = tLocal4.n14;
    pArg1->f08 = tLocal4.f10 - tLocal4.f0C;
    pArg1->n14 = nLocal1;
    pArg1->f00 = tLocal4.f00;
    nLocal3 = 0;
    for (; nLocal5 + nLocal3 < nArg3; ++nLocal3)
    {
        float fLocal6 = sub_0000000142970460((Object_142970460*)pArg2, nLocal5, nLocal3);
        float fLocal7 = pArg1->f00;
        pArg1->f00 = fLocal7 + fLocal6;
    }
}
