// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14295EED0;
struct Object_14295EED0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0xC];
    float af18[1];                          // 0x18
};

float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0

// 0x000000014295EED0
float sub_000000014295EED0(Object_14295EED0* pArg1, float fArg2, float fArg3, float fArg4)
{
    pArg1->f08 = 0.0f;
    pArg1->af18[0] = sub_000000014295ECB0(pArg1->af18[0], fArg2);
    pArg1->af18[1] = sub_000000014295ECB0(pArg1->af18[1], fArg3);
    pArg1->af18[2] = sub_000000014295ECB0(pArg1->af18[2], fArg4);
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1->f08 += pArg1->af18[nLocal1] + (nLocal1 > 0 && pArg1->af18[nLocal1] > 0.0f ? pArg1->f00 : 0.0f);
    }
    return sub_000000014295ECB0(pArg1->f04, pArg1->f08);
}
