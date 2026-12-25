// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14142E770;
struct Object_14142E770_1;
struct Object_14142E770_1
{
    char _unk0x00[0xA84];
    int nA84;                               // 0xA84
};
struct Object_14142E770
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

extern char g_000000014AAC2ED0[];   // 0x000000014AAC2ED0
extern char g_000000014AAC2FF0[];   // 0x000000014AAC2FF0
extern char g_000000014AAC3080[];   // 0x000000014AAC3080

// 0x000000014142E770
void sub_000000014142E770(Object_14142E770_1* pArg1)
{
    float fLocal1 = 1.0f;
    float fLocal2 = 1.0f;
    float fLocal3 = fLocal1 / 1e+01f;
    float fLocal4 = fLocal2 / 1e+01f;
    Object_14142E770* pLocal5 = (Object_14142E770*)g_000000014AAC2ED0;
    float* pLocal6 = (float*)g_000000014AAC2FF0;
    float* pLocal7 = (float*)g_000000014AAC3080;
    for (int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
    {
        for (int nLocal9 = 0; nLocal9 < 6; ++nLocal9)
        {
            int nLocal10 = 0;
            int nLocal11 = 0;
            if (pArg1->nA84 == 1)
            {
                if (nLocal9 == 0)
                {
                    ++nLocal10;
                    ++nLocal11;
                }
                else if (nLocal9 == 5)
                {
                    --nLocal10;
                    --nLocal11;
                }
                if (nLocal8 == 0)
                {
                    --nLocal10;
                    ++nLocal11;
                }
                else if (nLocal8 == 5)
                {
                    ++nLocal10;
                    --nLocal11;
                }
            }
            float fLocal12 = (float)(nLocal10 + 80) / 1.6e+02f;
            float fLocal13 = (float)nLocal11 / 8e+01f;
            float fLocal14 = fLocal12 + (float)(nLocal9 - nLocal8) * fLocal3;
            float fLocal15 = fLocal13 + (float)(nLocal9 + nLocal8) * fLocal4;
            pLocal5->f00 = fLocal14;
            pLocal5->f04 = fLocal15;
            *pLocal6 = fLocal14;
            *pLocal7 = fLocal15;
            ++pLocal5;
            ++pLocal6;
            ++pLocal7;
        }
    }
}
