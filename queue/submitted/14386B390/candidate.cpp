// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14386B390;
struct Object_14386B390
{
    float af00[1];                          // 0x00
    char _unk0x04[0xC];
};

// 0x000000014386B390
void sub_000000014386B390(float* pArg1, float* pArg2, float* pArg3)
{
    for (int nLocal1 = 0; nLocal1 < 64; ++nLocal1)
    {
        Object_14386B390 tLocal2;
        tLocal2.af00[0] = pArg1[nLocal1];
        tLocal2.af00[1] = pArg2[nLocal1];
        tLocal2.af00[2] = pArg3[nLocal1];
        pArg1[nLocal1] = 0.2126f * tLocal2.af00[0] + 0.7152f * tLocal2.af00[1] + 0.0722f * tLocal2.af00[2];
        pArg2[nLocal1] = -0.1146f * tLocal2.af00[0] - 0.3854f * tLocal2.af00[1] + 0.5f * tLocal2.af00[2];
        pArg3[nLocal1] = 0.5f * tLocal2.af00[0] - 0.4542f * tLocal2.af00[1] - 0.0458f * tLocal2.af00[2];
    }
}
